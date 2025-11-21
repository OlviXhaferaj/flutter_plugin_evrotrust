//
//  EvrotrustIdentityVerification.h
//  EvrotrustLib
//
//  Created by Iteco Ltd. (https://iteco.bg) on 12.09.24
//  Copyright © 2024 Evrotrust. All rights reserved.
//

#import "EvrotrustBaseViewController.h"
#import "EvrotrustOnetimeIdentificationResult.h"
#import "EvrotrustEnums.h"

@protocol EvrotrustOnetimeIdentificationViewControllerDelegate <NSObject>

- (void)evrotrustOnetimeIdentificationDidFinish:(EvrotrustOnetimeIdentificationResult *)result;

@end

@interface EvrotrustOnetimeIdentificationViewController : EvrotrustBaseViewController

@property (nonatomic, assign) EvrotrustOnetimeIdentificationScenario scenario;
@property (nonatomic, assign) EvrotrustDocumentType documentType;

@property (nonatomic, strong) NSString *externalReferenceID;
@property (nonatomic, strong) NSString *urlCallback;
@property (nonatomic, strong) NSString *countryCode2;
@property (nonatomic, strong) NSString *countryCode3;
@property (nonatomic, strong) NSString *personalIdentificationNumber;
@property (nonatomic, strong) NSString *vendorNumber;

@property (nonatomic, assign) BOOL returnNames;
@property (nonatomic, assign) BOOL returnLatinNames;
@property (nonatomic, assign) BOOL returnIdentificationNumber;
@property (nonatomic, assign) BOOL returnDocumentType;
@property (nonatomic, assign) BOOL returnDocumentNumber;
@property (nonatomic, assign) BOOL returnDocumentCountry;
@property (nonatomic, assign) BOOL returnDocumentValidDate;
@property (nonatomic, assign) BOOL returnDocumentIssuerName;
@property (nonatomic, assign) BOOL returnDocumentIssueDate;
@property (nonatomic, assign) BOOL returnSex;
@property (nonatomic, assign) BOOL returnNationality;
@property (nonatomic, assign) BOOL returnPlaceOfBirth;
@property (nonatomic, assign) BOOL returnDateOfBirth;
@property (nonatomic, assign) BOOL returnAddress;
@property (nonatomic, assign) BOOL returnPictures;

@property (nonatomic, assign) id<EvrotrustOnetimeIdentificationViewControllerDelegate> delegate;

@end
