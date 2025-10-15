//
//  CNLiveTips.h
//  CNLiveTips
//
//  Created by 殷巧娟 on 2019/1/18.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface CNLiveTips : NSObject
+ (void)showLoadingInView:(UIView *)view;
+ (void)showLoading:(NSString *)text inView:(UIView *)view;
+ (void)showLoadingInView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay;
+ (void)showLoading:(NSString *)text inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay;
+ (void)showLoading:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view;
+ (void)showLoading:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay;
+ (void)showWithText:(nullable NSString *)text;
+ (void)showWithText:(nullable NSString *)text detailText:(nullable NSString *)detailText;
+ (void)showWithText:(NSString *)text inView:(UIView *)view;
+ (void)showWithText:(NSString *)text inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay;
+ (void)showWithText:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view;
+ (void)showWithText:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay;
+ (void)showSucceed:(nullable NSString *)text;
+ (void)showSucceed:(nullable NSString *)text detailText:(nullable NSString *)detailText;
+ (void)showSucceed:(NSString *)text inView:(UIView *)view;
+ (void)showSucceed:(NSString *)text inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay;
+ (void)showSucceed:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view;
+ (void)showSucceed:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay;
+ (void)showError:(nullable NSString *)text;
+ (void)showError:(nullable NSString *)text detailText:(nullable NSString *)detailText;
+ (void)showError:(NSString *)text inView:(UIView *)view;
+ (void)showError:(NSString *)text inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay;
+ (void)showError:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view;
+ (void)showError:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay;
+ (void)showInfo:(nullable NSString *)text;
+ (void)showInfo:(nullable NSString *)text detailText:(nullable NSString *)detailText;
+ (void)showInfo:(NSString *)text inView:(UIView *)view;
+ (void)showInfo:(NSString *)text inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay;
+ (void)showInfo:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view;
+ (void)showInfo:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay;
+ (void)createTipsToView:(UIView *)view;
+ (void)hideAllTipsInView:(UIView *)view;
+ (void)hideAllTips;
@end

NS_ASSUME_NONNULL_END
