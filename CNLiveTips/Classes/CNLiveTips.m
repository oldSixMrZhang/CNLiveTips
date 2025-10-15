//
//  CNLiveTips.m
//  CNLiveTips
//
//  Created by 殷巧娟 on 2019/1/18.
//

#import "CNLiveTips.h"

#import<QMUIKit/QMUITips.h>
@implementation CNLiveTips

+ (void)showLoadingInView:(UIView *)view{
    [QMUITips showLoadingInView:view];
}
+ (void)showLoading:(NSString *)text inView:(UIView *)view {
    [QMUITips showLoading:text inView:view];
}
+ (void)showLoadingInView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay {
    [QMUITips showLoadingInView:view hideAfterDelay:delay];
}
+ (void)showLoading:(NSString *)text inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay {
    [QMUITips showLoading:text inView:view hideAfterDelay:delay];
}
+ (void)showLoading:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view {
    [QMUITips showLoading:text detailText:detailText inView:view];
}
+ (void)showLoading:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay {
    [QMUITips showLoading:text detailText:detailText inView:view hideAfterDelay:delay];
}
+ (void)showWithText:(nullable NSString *)text {
    [QMUITips showWithText:text];
}
+ (void)showWithText:(nullable NSString *)text detailText:(nullable NSString *)detailText {
    [QMUITips showWithText:text detailText:detailText];
}
+ (void)showWithText:(NSString *)text inView:(UIView *)view {
    [QMUITips showWithText:text inView:view];
}
+ (void)showWithText:(NSString *)text inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay {
    [QMUITips showWithText:text inView:view hideAfterDelay:delay];
}
+ (void)showWithText:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view {
    [QMUITips showWithText:text detailText:detailText inView:view];
}
+ (void)showWithText:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay {
    [QMUITips showWithText:text detailText:detailText inView:view hideAfterDelay:delay];
}
+ (void)showSucceed:(nullable NSString *)text {
    [QMUITips showSucceed:text];
}
+ (void)showSucceed:(nullable NSString *)text detailText:(nullable NSString *)detailText {
    [QMUITips showSucceed:text detailText:detailText];
}
+ (void)showSucceed:(NSString *)text inView:(UIView *)view {
    [QMUITips showSucceed:text inView:view];
}
+ (void)showSucceed:(NSString *)text inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay {
    [QMUITips showSucceed:text inView:view hideAfterDelay:delay];
}
+ (void)showSucceed:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view {
    [QMUITips showSucceed:text detailText:detailText inView:view];
}
+ (void)showSucceed:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay {
    [QMUITips showSucceed:text detailText:detailText inView:view hideAfterDelay:delay];
}
+ (void)showError:(nullable NSString *)text {
    [QMUITips showError:text];
}
+ (void)showError:(nullable NSString *)text detailText:(nullable NSString *)detailText{
    [QMUITips showError:text detailText:detailText];
}
+(void)showError:(NSString *)text inView:(UIView *)view {
    [QMUITips showError:text inView:view];
}
+(void)showError:(NSString *)text inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay{
    [QMUITips showError:text inView:view hideAfterDelay:delay];
}
+ (void)showError:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view {
    [QMUITips showError:text detailText:detailText inView:view];
}
+ (void)showError:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay {
    [QMUITips showError:text detailText:detailText inView:view hideAfterDelay:delay];
}
+ (void)showInfo:(nullable NSString *)text {
    [QMUITips showInfo:text];
}
+ (void)showInfo:(nullable NSString *)text detailText:(nullable NSString *)detailText {
    [QMUITips showInfo:text detailText:detailText];
}
+ (void)showInfo:(NSString *)text inView:(UIView *)view {
    [QMUITips showInfo:text inView:view];
}
+ (void)showInfo:(NSString *)text inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay {
    [QMUITips showInfo:text inView:view hideAfterDelay:delay];
}
+ (void)showInfo:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view {
    [QMUITips showInfo:text detailText:detailText inView:view];
}
+ (void)showInfo:(NSString *)text detailText:(NSString *)detailText inView:(UIView *)view hideAfterDelay:(NSTimeInterval)delay {
    [QMUITips showInfo:text detailText:detailText inView:view hideAfterDelay:delay];
}
+ (void)createTipsToView:(UIView *)view {
    [QMUITips createTipsToView:view];
}
+ (void)hideAllTipsInView:(UIView *)view {
    [QMUITips hideAllTipsInView:view];
}
+ (void)hideAllTips {
    [QMUITips hideAllTips];
}
@end
