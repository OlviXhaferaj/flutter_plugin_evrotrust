//
//  EvrotrustSignDocumentResult.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 27.04.18.
//  Copyright © 2018 Evrotrust. All rights reserved.
//

#import "EvrotrustResult.h"

typedef NS_ENUM(NSInteger, EvrotrustUserDecision) {
    EvrotrustUserDecisionNoChoice,
    EvrotrustUserDecisionApproved,
    EvrotrustUserDecisionRejected
};

@interface EvrotrustOpenDocumentResult : EvrotrustResult

@property (nonatomic, assign) EvrotrustUserDecision userDecision;

@end
