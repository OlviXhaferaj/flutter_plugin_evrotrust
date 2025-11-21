//
//  EvrotrustEnums.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 9/2/20
//  Copyright © 2020 Evrotrust. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, EvrotrustDocumentType) {
    EvrotrustDocumentTypeID                 = 101,
    EvrotrustDocumentTypePassport           = 201
};

typedef NS_ENUM(NSInteger, EvrotrustSexType) {
    EvrotrustSexTypeUnknown                 = 0,
    EvrotrustSexTypeMale                    = 1,
    EvrotrustSexTypeFemale                  = 2
};

typedef NS_ENUM(NSInteger, EvrotrustUserType) {
    EvrotrustUserTypeIdentificationNumber   = 0,
    EvrotrustUserTypePhone                  = 1,
    EvrotrustUserTypeEmail                  = 2,
    EvrotrustUserTypeUserID                 = 3
};

typedef NS_ENUM(NSInteger, EvrotrustSourceUserData) {
    EvrotrustSourceDataUnknown          = 0,
    EvrotrustSourceDataFromSDU          = 1,
    EvrotrustSourceDataFromOCR          = 2,
    EvrotrustSourceDataFromMRZ          = 3,
    EvrotrustSourceDataFromNFC          = 4,
    EvrotrustSourceDataFromRA           = 5,
    EvrotrustSourceDataFromREG          = 6
};

typedef NS_ENUM(NSInteger, EvrotrustFaceScanResult) {
    EvrotrustFaceScanResultUnknown          = 0,
    EvrotrustFaceScanResultUnsuccess        = 1,
    EvrotrustFaceScanResultSuccess          = 2
};

typedef NS_ENUM(NSInteger, EvrotrustEnvironment) {
    EvrotrustEnvironmentTest     = 1,
    EvrotrustEnvironmentProd     = 2
};

typedef NS_ENUM(NSInteger, EvrotrustOnetimeIdentificationScenario) {
    EvrotrustOnetimeIdentificationScenarioBasic     = 1,
    EvrotrustOnetimeIdentificationScenarioEnhanced  = 2
};

typedef NS_ENUM(NSInteger, EvrotrustOnetimeIdentificationStatus) {
    EvrotrustOnetimeIdentificationStatusSuccess             = 2,
    EvrotrustOnetimeIdentificationStatusUnsuccess           = 3,
    EvrotrustOnetimeIdentificationStatusWaitingSupervising  = 6
};

typedef NS_ENUM(NSInteger, EvrotrustIdentificationRejectReason) {
    EvrotrustIdentificationRejectReasonUnknown                         = 0,
    EvrotrustIdentificationRejectReasonIDCard                          = 1,
    EvrotrustIdentificationRejectReasonClearImage                      = 2,
    EvrotrustIdentificationRejectReasonNotCorrectData                  = 3,
    EvrotrustIdentificationRejectReasonMissingData                     = 4,
    EvrotrustIdentificationRejectReasonCroppedImage                    = 5,
    EvrotrustIdentificationRejectReasonInvalidDocument                 = 6,
    EvrotrustIdentificationRejectReasonIncorrectName                   = 7,
    EvrotrustIdentificationRejectReasonIncorrectPlaceOfBirth           = 8,
    EvrotrustIdentificationRejectReasonIncorrectIssueOrExpirationDate  = 9,
    EvrotrustIdentificationRejectReasonIncorrectDateOfBirth            = 10,
    EvrotrustIdentificationRejectReasonIncorrectIssuingAuthority       = 11,
    EvrotrustIdentificationRejectReasonDemagedDocument                 = 12,
    EvrotrustIdentificationRejectReasonDocumentPartiallyCovered        = 13,
    EvrotrustIdentificationRejectReasonStolenDocument                  = 14,
    EvrotrustIdentificationRejectReasonDoubtfulVideoIdentification     = 15,
    EvrotrustIdentificationRejectReasonMissingVideo                    = 16,
    EvrotrustIdentificationRejectReasonThirdPersonPresent              = 17,
    EvrotrustIdentificationRejectReasonNeedForTrustedAssitancePerson   = 18
};

typedef NS_ENUM(NSInteger, EvrotrustOnetimeIdentificationUnsuccessReason) {
    EvrotrustOnetimeIdentificationRejectReasonUnknown                          = 0,
    EvrotrustOnetimeIdentificationRejectReasonIDCard                           = 1,
    EvrotrustOnetimeIdentificationRejectReasonClearImage                       = 2,
    EvrotrustOnetimeIdentificationRejectReasonNotCorrectData                   = 3,
    EvrotrustOnetimeIdentificationRejectReasonMissingData                      = 4,
    EvrotrustOnetimeIdentificationRejectReasonCroppedImage                     = 5,
    EvrotrustOnetimeIdentificationRejectReasonInvalidDocument                  = 6,
    EvrotrustOnetimeIdentificationRejectReasonIncorrectName                    = 7,
    EvrotrustOnetimeIdentificationRejectReasonIncorrectPlaceOfBirth            = 8,
    EvrotrustOnetimeIdentificationRejectReasonIncorrectIssueOrExpirationDate   = 9,
    EvrotrustOnetimeIdentificationRejectReasonIncorrectDateOfBirth             = 10,
    EvrotrustOnetimeIdentificationRejectReasonIncorrectIssuingAuthority        = 11,
    EvrotrustOnetimeIdentificationRejectReasonDemagedDocument                  = 12,
    EvrotrustOnetimeIdentificationRejectReasonDocumentPartiallyCovered         = 13,
    EvrotrustOnetimeIdentificationRejectReasonStolenDocument                   = 14,
    EvrotrustOnetimeIdentificationRejectReasonDoubtfulVideoIdentification      = 15,
    EvrotrustOnetimeIdentificationRejectReasonMissingVideo                     = 16,
    EvrotrustOnetimeIdentificationRejectReasonThirdPersonPresent               = 17,
    EvrotrustOnetimeIdentificationRejectReasonNeedForTrustedAssitancePerson    = 18,
    EvrotrustOnetimeIdentificationUnsuccessReasonProcessExpired                = 100,
    EvrotrustOnetimeIdentificationUnsuccessReasonUserCanceledProcess           = 101,
    EvrotrustOnetimeIdentificationUnsuccessReasonIDNumberOrCountryDoesNotMatch = 102,
    EvrotrustOnetimeIdentificationUnsuccessReasonRegisterCheckNotPass          = 103,
    EvrotrustOnetimeIdentificationUnsuccessReasonIdentificationCheckNotPass    = 104,
    EvrotrustOnetimeIdentificationUnsuccessReasonNoUserProfilePicture          = 105,
    EvrotrustOnetimeIdentificationUnsuccessReasonNotSupportedAges              = 106,
    EvrotrustOnetimeIdentificationUnsuccessReasonServiceNotEnabled             = 107,
    EvrotrustOnetimeIdentificationUnsuccessReasonDocumentTypeNotMatch          = 108
};

@interface EvrotrustEnums : NSObject

+ (EvrotrustOnetimeIdentificationStatus)EvrotrustOnetimeIdentificationStatusFromInt:(NSInteger)status;

@end

NS_ASSUME_NONNULL_END
