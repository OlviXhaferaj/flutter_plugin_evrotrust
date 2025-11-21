//
//  EvrotrustSubscribeForUserStatusCallbackResult.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 11.02.21
//  Copyright © 2021 Evrotrust. All rights reserved.
//

#import "EvrotrustResult.h"
#import "EvrotrustEnums.h"

@interface EvrotrustSubscribeForUserStatusCallbackResult : EvrotrustResult

@property (nonatomic, assign) BOOL successful;
@property (nonatomic, assign) BOOL subscribed;
@property (nonatomic, assign) BOOL identified;
@property (nonatomic, assign) BOOL supervised;
@property (nonatomic, assign) BOOL readyToSign;
@property (nonatomic, assign) BOOL rejected;
@property (nonatomic, assign) EvrotrustIdentificationRejectReason rejectReason;

@end

