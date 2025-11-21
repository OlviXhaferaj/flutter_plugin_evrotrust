//
//  EvrotrustCustomization.h
//  EvrotrustSDK
//
//  Created by Iteco Ltd. (https://iteco.bg) on 6/5/20
//  Copyright © 2020 Evrotrust. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class EvrotrustImageCustomization;

NS_ASSUME_NONNULL_BEGIN

@interface EvrotrustCustomization : NSObject

@property (nonatomic, strong) UIColor *mainColor1;
@property (nonatomic, strong) UIColor *mainColor2;
@property (nonatomic, strong) UIColor *mainColor3;
@property (nonatomic, strong) UIColor *textColor1;
@property (nonatomic, strong) UIColor *textColor2;
@property (nonatomic, strong) UIColor *backgroundColor1;
@property (nonatomic, strong) UIColor *backgroundColor2;
@property (nonatomic, strong) UIColor *backgroundColor3;
@property (nonatomic, strong) UIColor *hintTextColor;
@property (nonatomic, strong) UIColor *secondaryButtonBackgroundColor;
@property (nonatomic, strong) UIColor *secondaryButtonBorderColor;
@property (nonatomic, strong) UIColor *secondaryButtonTitleColor;
@property (nonatomic, strong) UIColor *textInputBorderColor;
@property (nonatomic, strong) UIColor *textInputDisableBackgroundColor;
@property (nonatomic, assign) CGFloat buttonsCornerRadius;
@property (nonatomic, assign) CGFloat titleTextSize;

@property (nonatomic, strong) EvrotrustImageCustomization *imageCustomizations;

- (void)setCustomFont:(NSString *)fontName withFileName:(NSString *)fileName andFileExtension:(NSString *)extension;

- (NSString *)getFontName;

@end

NS_ASSUME_NONNULL_END
