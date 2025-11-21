//
//  EvrotrustEditPersonalDataResult.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 29.01.21
//  Copyright © 2021 Evrotrust. All rights reserved.
//

#import "EvrotrustResult.h"
#import "EvrotrustEnums.h"

NS_ASSUME_NONNULL_BEGIN

@interface EvrotrustEditPersonalDataResult : EvrotrustResult

@property (nonatomic, assign) BOOL identified;
@property (nonatomic, assign) BOOL supervised;
@property (nonatomic, assign) BOOL readyToSign;
@property (nonatomic, assign) BOOL rejected;
@property (nonatomic, assign) BOOL editPersonalData;
@property (nonatomic, assign) EvrotrustIdentificationRejectReason rejectReason;

@end

NS_ASSUME_NONNULL_END
