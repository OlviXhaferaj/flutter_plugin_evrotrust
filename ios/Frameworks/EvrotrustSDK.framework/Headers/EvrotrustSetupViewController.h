//
//  EvrotrustSetupViewController.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 6/6/18.
//  Copyright © 2018 Evrotrust. All rights reserved.
//

#import "EvrotrustBaseViewController.h"
#import "EvrotrustUserInformation.h"
#import "EvrotrustSetupProfileResult.h"
#import "EvrotrustEnums.h"

@protocol EvrotrustSetupViewControllerDelegate <NSObject>

- (void)evrotrustSetupDidFinish:(EvrotrustSetupProfileResult *)result;

@end

@interface EvrotrustSetupViewController : EvrotrustBaseViewController

@property (nonatomic, strong) NSString *securityContext;
@property (nonatomic, strong) NSString *countryCode2;
@property (nonatomic, strong) NSString *countryCode3;
@property (nonatomic, strong) NSString *identificationTransactionID;
@property (nonatomic, strong) NSString *personalIdentificationNumber;
@property (nonatomic, assign) EvrotrustDocumentType documentType;
@property (nonatomic, strong) NSString *documentNumber;
@property (nonatomic, strong) NSString *phoneNumber;
@property (nonatomic, strong) NSString *emailAddress;
@property (nonatomic, strong) EvrotrustUserInformation *userInformationForCheck;
@property (nonatomic, assign) BOOL shouldSkipContactInformation;
@property (nonatomic, assign, getter=isActingAsRegistrationAuthority) BOOL actingAsRegistrationAuthority;

@property (nonatomic, assign) id<EvrotrustSetupViewControllerDelegate> delegate;

@end
