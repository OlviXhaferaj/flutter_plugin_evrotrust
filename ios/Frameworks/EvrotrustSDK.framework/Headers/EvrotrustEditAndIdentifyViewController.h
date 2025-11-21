//
//  EvrotrustEditAndIdentifyViewController.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 4.02.21
//  Copyright © 2021 Evrotrust. All rights reserved.
//

#import "EvrotrustBaseViewController.h"
#import "EvrotrustEditPersonalDataResult.h"

@protocol EvrotrustEditPersonalDataViewControllerDelegate <NSObject>
- (void)evrotrustEditPersonalDataDidFinish:(EvrotrustEditPersonalDataResult *)result;

@end

@interface EvrotrustEditAndIdentifyViewController : EvrotrustBaseViewController

@property (nonatomic, strong) NSString *securityContext;

@property (nonatomic, assign) id<EvrotrustEditPersonalDataViewControllerDelegate> editPersonalDataDelegate;

@end
