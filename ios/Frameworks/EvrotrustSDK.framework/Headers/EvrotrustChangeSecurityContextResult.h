//
//  EvrotrustChangeSecurityContextResult.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 3/27/19.
//  Copyright © 2019 Evrotrust. All rights reserved.
//

#import "EvrotrustResult.h"

NS_ASSUME_NONNULL_BEGIN

@interface EvrotrustChangeSecurityContextResult : EvrotrustResult

@property (nonatomic, assign) BOOL changed;
@property (nonatomic, strong) NSString *securityContext;

@end

NS_ASSUME_NONNULL_END
