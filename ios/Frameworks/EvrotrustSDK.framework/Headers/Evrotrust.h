//
//  Evrotrust.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 5/1/18.
//  Copyright © 2018 Evrotrust. All rights reserved.
//

#import <Foundation/Foundation.h>
#import "EvrotrustEnums.h"

@class EvrotrustSetupViewController, EvrotrustOnetimeIdentificationViewController, EvrotrustOpenDocumentViewController, EvrotrustSettingsViewController, EvrotrustEditAndIdentifyViewController, EvrotrustChangeSecurityContextResult, EvrotrustUserSetUpResult, EvrotrustUserSetUpOnlineResult, EvrotrustCheckUserStatusResult, EvrotrustSubscribeForUserStatusCallbackResult, EvrotrustSetupSDKResult, EvrotrustResult, EvrotrustCustomization;

@protocol EvrotrustSetupSDKDelegate <NSObject>

- (void)evrotrustSetupSDKDidFinish:(EvrotrustSetupSDKResult *)result;

@end

@protocol EvrotrustChangeSecurityContextDelegate <NSObject>

- (void)evrotrustChangeSecurityContextDelegateDidFinish:(EvrotrustChangeSecurityContextResult *)result;

@end

@protocol EvrotrustUserSetUpDelegate <NSObject>

- (void)evrotrustUserSetUpDelegateDidFinish:(EvrotrustUserSetUpResult *)result;

@end

@protocol EvrotrustUserSetUpOnlineDelegate <NSObject>

- (void)evrotrustUserSetUpOnlineDelegateDidFinish:(EvrotrustUserSetUpOnlineResult *)result;

@end

@protocol EvrotrustCheckUserStatusDelegate <NSObject>

- (void)evrotrustCheckUserStatusDelegateDidFinish:(EvrotrustCheckUserStatusResult *)result;

@end

@protocol EvrotrustSubscribeForUserStatusCallbackDelegate <NSObject>

- (void)evrotrustSubscribeForUserStatusCallbackDelegateDidFinish:(EvrotrustSubscribeForUserStatusCallbackResult *)result;

@end

@interface Evrotrust : NSObject

+ (instancetype)sdk;

- (void)setLanguage:(NSString *)language;

- (BOOL)SDKSetUp;
- (void)setupSDKWhitAppNumber:(NSString *)applicationNumber environment:(EvrotrustEnvironment)environment andDelegate:(id<EvrotrustSetupSDKDelegate>)delegate;

- (void)setCustomization:(EvrotrustCustomization *)customization;
- (void)resetCustomization;

- (void)userSetUpWithDelegate:(id<EvrotrustUserSetUpDelegate>)delegate;
- (void)userSetUpOnlineWithDelegate:(id<EvrotrustUserSetUpOnlineDelegate>)delegate;
- (void)checkUserStatusWithDelegate:(id<EvrotrustCheckUserStatusDelegate>)delegate;
- (void)subscribeForUserStatusCallback:(NSString *)urlCallback withSecurityContext:(NSString *)securityContext andDelegate:(id<EvrotrustSubscribeForUserStatusCallbackDelegate>)delegate;

- (EvrotrustOnetimeIdentificationViewController *)createEvrotrustOnetimeIdentificationViewController;
- (EvrotrustSetupViewController *)createEvrotrustSetupViewController;
- (EvrotrustOpenDocumentViewController *)createEvrotrustOpenDocumentViewController;
- (EvrotrustSettingsViewController *)createEvrotrustSettingsViewController;
- (EvrotrustEditAndIdentifyViewController *)createEvrotrustEditAndIdentifyViewController;
- (void)changeSecurityContext:(NSString *)securityContext withNewSecurityContext:(NSString *)newSecurityContext andDelegate:(id<EvrotrustChangeSecurityContextDelegate>)delegate;
- (void)deactivateUserWithCompletion:(void (^)(EvrotrustResult *result))completion;

@end
