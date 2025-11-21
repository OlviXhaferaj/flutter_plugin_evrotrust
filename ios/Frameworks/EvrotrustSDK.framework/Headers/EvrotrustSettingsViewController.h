//
//  EvrotrustSettingsViewController.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 19.04.19.
//  Copyright © 2019 Evrotrust. All rights reserved.
//

#import "EvrotrustBaseViewController.h"
#import "EvrotrustSettingsResult.h"

@protocol EvrotrustSettingsViewControllerDelegate <NSObject>

- (void)evrotrustSettingsDidFinish:(EvrotrustResult *)result;

@end

@interface EvrotrustSettingsViewController : EvrotrustBaseViewController

@property (nonatomic, strong) NSString *securityContext;

@property (nonatomic, assign) id<EvrotrustSettingsViewControllerDelegate> delegate;

@end
