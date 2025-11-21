//
//  EvrotrustCheckUserStatusResult.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 10.02.21
//  Copyright © 2021 Evrotrust. All rights reserved.
//

#import "EvrotrustResult.h"
#import "EvrotrustEnums.h"

@interface EvrotrustCheckUserStatusResult : EvrotrustResult

@property (nonatomic, assign) BOOL successfulCheck;
@property (nonatomic, assign) BOOL identified;
@property (nonatomic, assign) BOOL supervised;
@property (nonatomic, assign) BOOL readyToSign;
@property (nonatomic, assign) BOOL rejected;
@property (nonatomic, assign) BOOL confirmedPhone;
@property (nonatomic, assign) BOOL confirmedEmail;
@property (nonatomic, assign) EvrotrustIdentificationRejectReason rejectReason;

@end
