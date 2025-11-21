//
//  EvrotrustIdentityVerificationResult.h
//  EvrotrustLib
//
//  Created by Iteco Ltd. (https://iteco.bg) on 12.09.24
//  Copyright © 2024 Evrotrust. All rights reserved.
//

#import "EvrotrustResult.h"
#import "EvrotrustEnums.h"

@interface EvrotrustOnetimeIdentificationResult : EvrotrustResult

@property (nonatomic, assign) EvrotrustOnetimeIdentificationStatus onetimeIdentificationStatus;
@property (nonatomic, assign) EvrotrustOnetimeIdentificationUnsuccessReason unsuccessReason;

@property (nonatomic, strong) NSString *externalReferenceID;
@property (nonatomic, strong) NSString *referenceID;

@property (nonatomic, strong) NSString *firstNameLatin;
@property (nonatomic, strong) NSString *middleNameLatin;
@property (nonatomic, strong) NSString *lastNameLatin;
@property (nonatomic, strong) NSString *firstName;
@property (nonatomic, strong) NSString *middleName;
@property (nonatomic, strong) NSString *lastName;
@property (nonatomic, strong) NSString *identificationNumber;
@property (nonatomic, strong) NSString *address;
@property (nonatomic, strong) NSString *district;
@property (nonatomic, strong) NSString *municipality;
@property (nonatomic, strong) NSString *settlement;
@property (nonatomic, strong) NSString *location;
@property (nonatomic, strong) NSString *buildingNumber;
@property (nonatomic, strong) NSString *entrance;
@property (nonatomic, strong) NSString *floor;
@property (nonatomic, strong) NSString *apartment;
@property (nonatomic, strong) NSString *placeOfBirth;
@property (nonatomic, strong) NSString *nationality;
@property (nonatomic, strong) NSString *nationalityCode;
@property (nonatomic, strong) NSString *documentNumber;
@property (nonatomic, strong) NSString *documentIssuerName;
@property (nonatomic, assign) NSTimeInterval documentIssueDate;
@property (nonatomic, assign) NSTimeInterval documentValidDate;
@property (nonatomic, assign) NSTimeInterval dateOfBirth;
@property (nonatomic, strong) NSString *documentCountryCode2;
@property (nonatomic, strong) NSString *documentCountryCode3;
@property (nonatomic, assign) CGFloat personPresence;
@property (nonatomic, assign) EvrotrustDocumentType documentType;
@property (nonatomic, assign) EvrotrustFaceScanResult liveness;
@property (nonatomic, assign) EvrotrustFaceScanResult faceMatch;
@property (nonatomic, assign) EvrotrustSexType sex;

@property (nonatomic, assign) EvrotrustSourceUserData firstNameLatinSource;
@property (nonatomic, assign) EvrotrustSourceUserData middleNameLatinSource;
@property (nonatomic, assign) EvrotrustSourceUserData lastNameLatinSource;
@property (nonatomic, assign) EvrotrustSourceUserData firstNameSource;
@property (nonatomic, assign) EvrotrustSourceUserData middleNameSource;
@property (nonatomic, assign) EvrotrustSourceUserData lastNameSource;
@property (nonatomic, assign) EvrotrustSourceUserData identificationNumberSource;
@property (nonatomic, assign) EvrotrustSourceUserData addressSource;
@property (nonatomic, assign) EvrotrustSourceUserData placeOfBirthSource;
@property (nonatomic, assign) EvrotrustSourceUserData nationalitySource;
@property (nonatomic, assign) EvrotrustSourceUserData sexSource;
@property (nonatomic, assign) EvrotrustSourceUserData documentIssuerNameSource;
@property (nonatomic, assign) EvrotrustSourceUserData documentIssueDateSource;
@property (nonatomic, assign) EvrotrustSourceUserData documentNumberSource;
@property (nonatomic, assign) EvrotrustSourceUserData documentTypeSource;
@property (nonatomic, assign) EvrotrustSourceUserData documentValidDateSource;
@property (nonatomic, assign) EvrotrustSourceUserData dateOfBirthSource;
@property (nonatomic, assign) EvrotrustSourceUserData documentCountryCodeSource;

@end
