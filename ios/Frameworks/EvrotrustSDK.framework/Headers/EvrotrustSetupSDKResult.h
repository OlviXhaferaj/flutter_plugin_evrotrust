//
//  EvrotrustSetupSDKResult.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 13.11.20
//  Copyright © 2020 Evrotrust. All rights reserved.
//

#import "EvrotrustResult.h"

NS_ASSUME_NONNULL_BEGIN

@interface EvrotrustSetupSDKResult : EvrotrustResult

@property (nonatomic, assign) BOOL isSetUp;
@property (nonatomic, assign) BOOL isInMaintenance;
@property (nonatomic, assign) BOOL hasNewVersion;

@end

NS_ASSUME_NONNULL_END
