//
//  EvrotrustResult.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 27.04.18.
//  Copyright © 2018 Evrotrust. All rights reserved.
//

#import <Foundation/Foundation.h>

typedef NS_ENUM(NSInteger, EvrotrustResultStatus) {
    EvrotrustResultStatusErrorInput,
    EvrotrustResultStatusUserCanceled,
    EvrotrustResultStatusUserNotSetUp,
    EvrotrustResultStatusOK,
    EvrotrustResultStatusSDKNotSetUp
};

@interface EvrotrustResult : NSObject

@property (nonatomic, assign) EvrotrustResultStatus status;

@end
