//
//  EvrotrustSetupProfileResult.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 27.04.18.
//  Copyright © 2018 Evrotrust. All rights reserved.
//

#import "EvrotrustResult.h"
#import "EvrotrustEnums.h"

@interface EvrotrustSetupProfileResult : EvrotrustResult

@property (nonatomic, assign) BOOL userSetUp;
@property (nonatomic, assign) BOOL identified;
@property (nonatomic, assign) BOOL supervised;
@property (nonatomic, assign) BOOL readyToSign;
@property (nonatomic, assign) BOOL rejected;
@property (nonatomic, assign) EvrotrustIdentificationRejectReason rejectReason;
@property (nonatomic, strong) NSString *securityContext;
@property (nonatomic, strong) NSString *pinCode;
@property (nonatomic, strong) NSString *countryCode2;
@property (nonatomic, strong) NSString *countryCode3;
@property (nonatomic, strong) NSString *personalIdentificationNumber;
@property (nonatomic, strong) NSString *firstName;
@property (nonatomic, strong) NSString *middleName;
@property (nonatomic, strong) NSString *lastName;
@property (nonatomic, strong) NSString *firstLatinName;
@property (nonatomic, strong) NSString *middleLatinName;
@property (nonatomic, strong) NSString *lastLatinName;
@property (nonatomic, strong) NSString *phone;

@end
