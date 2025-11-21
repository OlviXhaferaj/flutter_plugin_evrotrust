//
//  EvrotrustUserSetUpOnlineResult.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 12/2/19
//  Copyright © 2019 Evrotrust. All rights reserved.
//

#import "EvrotrustResult.h"

NS_ASSUME_NONNULL_BEGIN

@interface EvrotrustUserSetUpOnlineResult : EvrotrustResult

@property (nonatomic, assign) BOOL successfulCheck;
@property (nonatomic, assign) BOOL userSetUp;

@end

NS_ASSUME_NONNULL_END
