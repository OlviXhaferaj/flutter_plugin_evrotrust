//
//  EvrotrustBaseViewController.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 5/2/18.
//  Copyright © 2018 Evrotrust. All rights reserved.
//

#import <UIKit/UIKit.h>
#import "EvrotrustResponseModel.h"

@interface EvrotrustBaseViewController : UIViewController <UITextFieldDelegate>

@property (weak, nonatomic) IBOutlet UIScrollView *scrollView;
@property (nonatomic, strong) UITextField *activeTextField;

- (IBAction)scrollViewTapped:(id)sender;

- (void)hideKeyboard;

- (void)handleOnetimeServerErrorCode:(EvrotrustResponseCode)code onlyAutoRequest:(BOOL)autoRequest withLogout:(BOOL)shouldLogout externalReferenceID:(NSString *)externalReferenceID referenceID:(NSString *)referenceID delegate:(id)delegate;
- (BOOL)shouldIgnoreAutoRequestCode:(EvrotrustResponseCode)code;
- (void)handleAutoRequestsServerErrorCode:(EvrotrustResponseCode)code withLogout:(BOOL)shouldLogout delegate:(id)delegate;
- (void)handleServerErrorCode:(EvrotrustResponseCode)code withLogout:(BOOL)shouldLogout delegate:(id)delegate;

@end
