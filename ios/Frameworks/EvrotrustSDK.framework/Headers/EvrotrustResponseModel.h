//
//  EvrotrustResponseModel.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 1/20/16.
//  Copyright © 2016 Evrotrust. All rights reserved.
//

#import <Foundation/Foundation.h>

typedef NS_ENUM(NSInteger, EvrotrustResponseCode) {
    EvrotrustResponseCode200        = 200,  // Success
    EvrotrustResponseCode204        = 204,  // Success with empty EvrotrustResponse
    EvrotrustResponseCode401        = 401,  // User unauthorized
    EvrotrustResponseCode432        = 432,  // Wrong activation code
    EvrotrustResponseCode433        = 433,  // IdentificationNumber already exist
    EvrotrustResponseCode434        = 434,  // Email already exist
    EvrotrustResponseCode435        = 435,  // Phone already exist
    EvrotrustResponseCode436        = 436,  // Email not found
    EvrotrustResponseCode437        = 437,  // Phone not found
    EvrotrustResponseCode438        = 438,  // User not found
    EvrotrustResponseCode439        = 439,  // Device not found
    EvrotrustResponseCode440        = 440,  // Phone cannot be deleted
    EvrotrustResponseCode441        = 441,  // Email cannot be deleted
    EvrotrustResponseCode442        = 442,  // Certificate not found
    EvrotrustResponseCode443        = 443,  // Document not found
    EvrotrustResponseCode444        = 444,  // File not found
    EvrotrustResponseCode447        = 447,  // User locked
    EvrotrustResponseCode448        = 448,  // Expired
    EvrotrustResponseCode449        = 449,  // Wrong personal info
    EvrotrustResponseCode450        = 450,  // No sign credits
    EvrotrustResponseCode451        = 451,  // Identification is not allowed
    EvrotrustResponseCode452        = 452,  // Sign credits not confirm
    EvrotrustResponseCode453        = 453,  // User not identified
    EvrotrustResponseCode454        = 454,  // Incorrect coverage
    EvrotrustResponseCode455        = 455,  // Certificate can't be issued, already have with the same coverage
    EvrotrustResponseCode456        = 456,  // Invalid Identification transactionID
    EvrotrustResponseCode457        = 457,  // User doesn't have profile picture
    EvrotrustResponseCode468        = 468,  // Certificate expired
    EvrotrustResponseCode469        = 469,  // 
    EvrotrustResponseCode470        = 470,  // User not supervised
    EvrotrustResponseCode473        = 473,  // Session expired (when the request '/enrollment-3d' return "success" == false && sessionTokenCheckSucceeded == false)
    EvrotrustResponseCode474        = 474,  // Identification cannot be completed
    EvrotrustResponseCode476        = 476,  // Not supported country
    EvrotrustResponseCode477        = 477,  // 60 seconds wait before sending a new code
    EvrotrustResponseCode478        = 478,  // No screen scanning is allowed
    EvrotrustResponseCode479        = 479,  // Person must be at least 18 years old.
    EvrotrustResponseCode480        = 480,  // User is paused
    EvrotrustResponseCode482        = 482,  // Biometric failed
    EvrotrustResponseCode483        = 483,  // Document/Group sign biometric is failed
    EvrotrustResponseCode486        = 486,  // Onetime identification expired
    EvrotrustResponseCode488        = 488,  // Document type not supported
    EvrotrustResponseCode492        = 492,  // Identification number does not match
    EvrotrustResponseCode493        = 493,  // Unsupported vendor
    EvrotrustResponseCode495        = 495,  // Document type does not match
    EvrotrustResponseCode1100       = 1100, // Server EvrotrustResponse wrong format
    EvrotrustResponseCode1101       = 1101, // Time out
    EvrotrustResponseCode1102       = 1102, // Not connected to internet
    EvrotrustResponseCode1103       = 1103  // Request canceled
};

@interface EvrotrustResponseModel : NSObject

@property (nonatomic, assign) EvrotrustResponseCode code;
@property (nonatomic, strong) NSDictionary *data;

+ (instancetype)responsWithCode:(EvrotrustResponseCode)code;

@end
