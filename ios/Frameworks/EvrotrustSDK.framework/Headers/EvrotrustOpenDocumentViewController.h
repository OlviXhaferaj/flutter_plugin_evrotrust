//
//  EvrotrustOpenDocumentViewController.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 6/6/18.
//  Copyright © 2018 Evrotrust. All rights reserved.
//

#import "EvrotrustBaseViewController.h"
#import "EvrotrustOpenDocumentResult.h"

@protocol EvrotrustOpenDocumentViewControllerDelegate <NSObject>

- (void)evrotrustOpenSingleDocumentDidFinish:(EvrotrustOpenDocumentResult *)result;
- (void)evrotrustOpenGroupDocumentsDidFinish:(EvrotrustOpenDocumentResult *)result;

@end

@interface EvrotrustOpenDocumentViewController : EvrotrustBaseViewController

@property (nonatomic, strong) NSString *transactionID;
@property (nonatomic, strong) NSString *securityContext;
@property (nonatomic, assign, getter=isSingleDocument) BOOL singleDocument;

@property (nonatomic, assign) id<EvrotrustOpenDocumentViewControllerDelegate> delegate;

@end
