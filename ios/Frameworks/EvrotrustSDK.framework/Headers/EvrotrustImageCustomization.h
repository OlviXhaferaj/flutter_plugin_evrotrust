//
//  EvrotrustImageCustomization.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 8/11/20
//  Copyright © 2020 Evrotrust. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface EvrotrustImageCustomization : NSObject

@property (nonatomic, strong) UIImage *scanInstructionsImage;
@property (nonatomic, strong) UIImage *contactsTitleImage;
@property (nonatomic, strong) UIImage *documentsTitleImage;
@property (nonatomic, strong) UIImage *vendorLogo;
@property (nonatomic, strong) UIImage *faceIDImage;
@property (nonatomic, assign) BOOL whiteEvrotrustLogo;

@end

NS_ASSUME_NONNULL_END
