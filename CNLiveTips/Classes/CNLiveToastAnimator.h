//
//  CNLiveToastAnimator.h
//  CNLiveNetAdd
//
//  Created by 殷巧娟 on 2018/12/24.
//  Copyright © 2018年 cnlive. All rights reserved.
//

#import <Foundation/Foundation.h>

@class CNLiveToastView;

NS_ASSUME_NONNULL_BEGIN

/**
 * `QMUIToastAnimatorDelegate`是所有`QMUIToastAnimator`或者其子类必须遵循的协议，是整个动画过程实现的地方。
 */
@protocol CNliveToastAnimatorDelegate <NSObject>

@required

- (void)showWithCompletion:(void (^)(BOOL finished))completion;
- (void)hideWithCompletion:(void (^)(BOOL finished))completion;
- (BOOL)isShowing;
- (BOOL)isAnimating;
@end
// TODO: 实现多种animation类型

typedef NS_ENUM(NSInteger, CNLiveToastAnimationType) {
   CNLiveToastAnimationTypeFade      = 0,
   CNLiveToastAnimationTypeZoom,
   CNLiveToastAnimationTypeSlide
};
/**
 * `CNLiveToastAnimator`可以让你通过实现一些协议来自定义ToastView显示和隐藏的动画。你可以继承`CNLiveToastAnimator`，然后实现`CNLiveToastAnimatorDelegate`中的方法，即可实现自定义的动画。CNLiveToastAnimator默认也提供了几种type的动画：1、CNLiveToastAnimationTypeFade；2、CNLiveToastAnimationTypeZoom；3、CNLiveToastAnimationTypeSlide；
 */
@interface CNLiveToastAnimator : NSObject<CNliveToastAnimatorDelegate>
/**
 * 初始化方法，请务必使用这个方法来初始化。
 *
 * @param toastView 要使用这个animator的CNLiveToastView实例。
 */

- (instancetype)initWithToastView:(CNLiveToastView *)toastView NS_DESIGNATED_INITIALIZER;

/**
 * 获取初始化传进来的CNLiveToastView。
 */
@property(nonatomic, weak, readonly) CNLiveToastView *toastView;

/**
 * 指定QMUIToastAnimator做动画的类型type。此功能暂时未实现，目前所有动画类型都是CNLiveToastAnimationTypeFade。
 */
@property(nonatomic, assign) CNLiveToastAnimationType animationType;
@end

NS_ASSUME_NONNULL_END
