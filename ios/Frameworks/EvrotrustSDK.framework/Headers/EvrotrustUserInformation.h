//
//  EvrotrustUserInformation.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 6.01.21
//  Copyright © 2021 Evrotrust. All rights reserved.
//

#import <Foundation/Foundation.h>
#import "EvrotrustEnums.h"

@interface EvrotrustUserInformation : NSObject

@property (nonatomic, assign) EvrotrustUserType userDataType;
@property (nonatomic, strong) NSString *userDataValue;
@property (nonatomic, strong) NSString *countryCode2;
@property (nonatomic, strong) NSString *countryCode3;

@end
