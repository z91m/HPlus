#ifndef YOUTUBEHEADER_COMBINED_H
#define YOUTUBEHEADER_COMBINED_H

// Consolidated declarations from all 495 YouTubeHeader-main headers.
// HPlus helper declarations from Misc.h and PAC.h are included below.

#import <AVKit/AVKit.h>
#import <Block.h>
#import <CoreGraphics/CGBase.h>
#import <CoreGraphics/CGGeometry.h>
#import <CoreGraphics/CoreGraphics.h>
#import <CoreMedia/CMSampleBuffer.h>
#import <CoreMedia/CoreMedia.h>
#import <Foundation/Foundation.h>
#import <Foundation/NSArray.h>
#import <Foundation/NSObject.h>
#import <Foundation/NSSet.h>
#import <Foundation/NSString.h>
#import <Foundation/NSURL.h>
#import <UIKit/UIApplication.h>
#import <UIKit/UIButton.h>
#import <UIKit/UIColor.h>
#import <UIKit/UIDevice.h>
#import <UIKit/UIImage.h>
#import <UIKit/UIImageView.h>
#import <UIKit/UIKit.h>
#import <UIKit/UILabel.h>
#import <UIKit/UIResponder.h>
#import <UIKit/UISlider.h>
#import <UIKit/UITextField.h>
#import <UIKit/UIView.h>
#import <UIKit/UIViewController.h>
#import <UIKit/UIVisualEffectView.h>

// Forward declarations for cross-header class and protocol references.
@class ASCellNode;
@class ASCollectionElement;
@class ASCollectionNode;
@class ASCollectionView;
@class ASControlNode;
@class ASDisplayNode;
@class ASEditableTextNode;
@class ASImageNodeDrawParameters;
@class ASLayoutElementStyleYoga;
@class ASNodeContext;
@class ASNodeController;
@class ASTextNode;
@class ELMCellNode;
@class ELMCollectionNode;
@class ELMCommandContext;
@class ELMCommandResolverProxy;
@class ELMComponent;
@class ELMContainerNode;
@class ELMElement;
@class ELMNodeController;
@class ELMNodeFactory;
@class ELMPBElement;
@class ELMPBIdentifierProperties;
@class ELMPBProperties;
@class ELMPBShowActionSheetCommand;
@class ELMPBType;
@class ELMPBUpdateActionSheetCommand;
@class ELMTextNode;
@class ELMTouchCommandPropertiesHandler;
@class ELMView;
@class GCKNNetworkReachability;
@class GIMBindingBuilder;
@class GIMMe;
@class GOOAlertView;
@class GOODialogView;
@class GOODialogViewAction;
@class GOOHUDManagerInternal;
@class GOOHUDMessage;
@class GOOHeaderViewController;
@class GOOModalView;
@class GOOMultiLineView;
@class GPBDescriptor;
@class GPBExtensionDescriptor;
@class GPBExtensionRegistry;
@class GPBMessage;
@class GPBRootObject;
@class GPBUInt64Array;
@class GPBUnknownField;
@class GPBUnknownFieldSet;
@class GPBUnknownFields;
@class HAMAsyncVTVideoDecoder;
@class HAMBaseComponent;
@class HAMBuildableObject;
@class HAMChunk;
@class HAMDefaultABRPolicy;
@class HAMEvent;
@class HAMFormatDescription;
@class HAMFormatSelection;
@class HAMFormatSelectionEvent;
@class HAMInputSampleBuffer;
@class HAMMIMEType;
@class HAMMediaChunk;
@class HAMPixelBufferPool;
@class HAMPlayer;
@class HAMSBDLSampleBufferRenderingView;
@class HAMSampleBuffer;
@class HAMSampleBufferDisplayLayerView;
@class HAMVPXVideoDecoder;
@class HAMVideoDecoderSampleBufferSource;
@class ICNClientFile;
@class ICNClientFileGroup;
@class MDCButton;
@class MDCSlider;
@class MDCTextField;
@class MDXScreenDiscoveryManager;
@class MDXSessionManager;
@class MLABRPolicy;
@class MLABRPolicyFormatData;
@class MLABRPolicyNew;
@class MLABRPolicyOld;
@class MLAVAssetPlayer;
@class MLAVPIPPlayerLayerView;
@class MLAVPlayer;
@class MLAVPlayerLayerView;
@class MLCaption;
@class MLCaptionSegment;
@class MLDefaultPlayerViewFactory;
@class MLFormat;
@class MLFormat3Captions;
@class MLHAMPlayer;
@class MLHAMPlayerItem;
@class MLHAMPlayerItemSegment;
@class MLHAMQueuePlayer;
@class MLHAMSBDLSampleBufferRenderingView;
@class MLHLSMasterPlaylist;
@class MLHLSRemotePlaylist;
@class MLHLSStreamSelector;
@class MLInnerTubeCaptionController;
@class MLInnerTubeCaptionTrack;
@class MLInnerTubePlayerConfig;
@class MLMediaCapabilitiesProviderImpl;
@class MLOnesieVideoData;
@class MLPIPController;
@class MLPIPControllerImpl;
@class MLPlatypusABRLoader;
@class MLPlayerEventCenter;
@class MLPlayerPool;
@class MLPlayerPoolImpl;
@class MLPlayerReloadContext;
@class MLPlayerStickySettings;
@class MLQOEPingController;
@class MLQuickMenuVideoQualitySettingFormatConstraint;
@class MLRemoteStream;
@class MLServerABRFormatAssociatedData;
@class MLStreamSelector;
@class MLStreamingData;
@class MLVideo;
@class MLVideoDecoderFactory;
@class NSArray;
@class QTMIcon;
@class SRLRegistry;
@class UIColor;
@class UIDevice;
@class UIImage;
@class UIView;
@class YTAccountScopedInnerTubeContextFactory;
@class YTActionSheetAction;
@class YTActionSheetController;
@class YTActionSheetDialogViewController;
@class YTAlertView;
@class YTAppCollectionViewController;
@class YTAppDelegate;
@class YTAppSettingsSectionItemActionController;
@class YTAppSettingsStore;
@class YTAppViewController;
@class YTAppViewControllerImpl;
@class YTAssetLoader;
@class YTAsyncCollectionView;
@class YTAttributedLabelFactory;
@class YTAutonavEndscreenController;
@class YTAutoplayAutonavController;
@class YTAutoplayController;
@class YTBackgroundabilityPolicy;
@class YTBackgroundabilityPolicyImpl;
@class YTBaseFeedController;
@class YTBaseInnerTubeViewController;
@class YTCaptionViewController;
@class YTCellController;
@class YTCoWatchWatchEndpointWrapperCommandHandler;
@class YTColdConfig;
@class YTCollectionViewCell;
@class YTCollectionViewController;
@class YTColor;
@class YTColorPalette;
@class YTCommandResponderEvent;
@class YTCommonColorPalette;
@class YTCommonUtils;
@class YTContentVideoPlayerOverlayView;
@class YTDefaultSheetController;
@class YTDefaultTypeStyle;
@class YTELMContext;
@class YTELMView;
@class YTEditResources;
@class YTElementsCellController;
@class YTEngagementPanelContainerViewController;
@class YTFeedSectionController;
@class YTFontAttributes;
@class YTFormat3CaptionViewController;
@class YTFrostedGlassView;
@class YTFullscreenEngagementActionBarButtonRenderer;
@class YTFullscreenEngagementActionBarButtonView;
@class YTGlassContainerView;
@class YTGlobalConfig;
@class YTGridBaseView;
@class YTGridVideoNode;
@class YTGridVideoView;
@class YTHUDMessage;
@class YTHUDSnackbarMessage;
@class YTHeaderContentComboViewController;
@class YTHeaderViewController;
@class YTHotConfig;
@class YTIAccessibilityData;
@class YTIAccessibilitySupportedDatas;
@class YTIAdLoggingDataContainer;
@class YTIAdSlotLoggingData;
@class YTIAppDeepLinkEndpoint;
@class YTIAppDeepLinkEndpointRoot;
@class YTIAudioTrack;
@class YTIBrowseEndpoint;
@class YTIBrowseRequest;
@class YTIButtonRenderer;
@class YTIButtonSupportedRenderers;
@class YTIChapterRenderer;
@class YTIClientInfo;
@class YTICoWatchWatchEndpointWrapperCommand;
@class YTICoWatchWatchEndpointWrapperCommandRoot;
@class YTIColorInfo;
@class YTICommand;
@class YTICommandExecutorCommand;
@class YTICommentsResponse;
@class YTICompactLinkRenderer;
@class YTICompactVideoRenderer;
@class YTIElementLoggingContainer;
@class YTIElementRenderer;
@class YTIElementRendererCompatibilityOptions;
@class YTIEmbeddedFileGroupSchema;
@class YTIEngagementPanelIdentifier;
@class YTIFormatStream;
@class YTIFormattedString;
@class YTIFormattedStringLabel;
@class YTIFormattedStringSupportedAccessibilityDatas;
@class YTIGuideResponse;
@class YTIGuideResponseSupportedRenderers;
@class YTIHamplayerABRConfig;
@class YTIHamplayerConfig;
@class YTIHamplayerHotConfig;
@class YTIHamplayerSBARAudioTrackRendererConfig;
@class YTIHamplayerSoftwareStreamFilter;
@class YTIHamplayerStreamFilter;
@class YTIHorizontalListRenderer;
@class YTIHorizontalListSupportedRenderers;
@class YTIHotConfigGroup;
@class YTIIcon;
@class YTIInlinePlaybackRenderer;
@class YTIInnerTubeContext;
@class YTIInsertItemSectionContentOperation;
@class YTIIosMediaHotConfig;
@class YTIIosOnesieHotConfig;
@class YTIIosSystemShareEndpoint;
@class YTIIosSystemShareEndpointRoot;
@class YTIItemSectionRenderer;
@class YTIItemSectionSupportedRenderers;
@class YTILikeButtonRenderer;
@class YTILikeButtonSupportedRenderers;
@class YTILikeTarget;
@class YTILoggingURLRoot;
@class YTIMediaCommonConfig;
@class YTIMediaHotConfig;
@class YTIMediaQualitySettingsHotConfig;
@class YTIMenuConditionalServiceItemRenderer;
@class YTIMenuItemSupportedRenderers;
@class YTIMenuItemSupportedRenderersElementRendererCompatibilityOptionsExtension;
@class YTIMenuNavigationItemRenderer;
@class YTIMenuRenderer;
@class YTIMenuRendererRoot;
@class YTIMenuServiceItemRenderer;
@class YTIMenuSupportedRenderers;
@class YTIModalClientThrottlingRules;
@class YTIModularPlayerBarModel;
@class YTINavigationEndpointInteractionLoggingExtension;
@class YTIOfflinePromoRenderer;
@class YTIOfflineabilityRenderer;
@class YTIOfflineabilitySupportedRenderers;
@class YTIOnesieHotConfig;
@class YTIOpenElementsScreenCommand;
@class YTIOpenElementsScreenCommandElement;
@class YTIPanelContentRenderer;
@class YTIPaygatedQualityDetails;
@class YTIPictureInPictureRendererRoot;
@class YTIPivotBarIconOnlyItemRenderer;
@class YTIPivotBarItemRenderer;
@class YTIPivotBarRenderer;
@class YTIPivotBarSupportedRenderers;
@class YTIPlayerBarDecorationModel;
@class YTIPlayerBarDecorationStyle;
@class YTIPlayerBarGradientColor;
@class YTIPlayerBarPlayingState;
@class YTIPlayerRequest;
@class YTIPlayerResponse;
@class YTIPlaylistPanelRenderer;
@class YTIPlaylistPanelRenderer_PlaylistPanelVideoSupportedRenderers;
@class YTIPlaylistPanelVideoRenderer;
@class YTIPlaylistVideoListRenderer;
@class YTIPlaylistVideoListSupportedRenderers;
@class YTIPlaylistVideoRenderer;
@class YTIReelItemWatchResponse;
@class YTIReelNonVideoContentCustomData;
@class YTIReelNonVideoContentRenderer;
@class YTIReelPlayerHeaderRenderer;
@class YTIReelPlayerHeaderSupportedRenderers;
@class YTIReelPlayerOverlayRenderer;
@class YTIReelWatchEndpoint;
@class YTIRenderer;
@class YTIReplaceSectionOperation;
@class YTISearchEndpoint;
@class YTISectionListMutationOperation;
@class YTISectionListMutationOperations;
@class YTISectionListRenderer;
@class YTISectionListSupportedRenderers;
@class YTIShareVideoEndpoint;
@class YTIShelfRenderer;
@class YTIShelfSupportedRenderers;
@class YTIShowEngagementPanelEndpoint;
@class YTIShowFullscreenInterstitialCommand;
@class YTISlimMetadataButtonRenderer;
@class YTISlimMetadataButtonSupportedRenderers;
@class YTISlimMetadataToggleButtonRenderer;
@class YTISlimVideoScrollableActionBarRenderer;
@class YTISlotData;
@class YTIStreamingData;
@class YTIStringRun;
@class YTIThumbnailDetails;
@class YTIThumbnailDetails_Thumbnail;
@class YTIToggleButtonRenderer;
@class YTIUrlEndpoint;
@class YTIVideoDetails;
@class YTIVideoQualityPickerEndpoint;
@class YTIWatchEndpoint;
@class YTIWatchNextResponse;
@class YTImageView;
@class YTInMemoryEntityStoreV2;
@class YTInlineMutedPlaybackScrubberView;
@class YTInlineMutedPlaybackScrubbingSlider;
@class YTInlinePlayerBarContainerView;
@class YTInlinePlayerBarView;
@class YTInnerTubeCellController;
@class YTInnerTubeCollectionViewController;
@class YTInnerTubeContextFactory;
@class YTInnerTubeSectionController;
@class YTInterval;
@class YTIntervalNode;
@class YTIntervalTree;
@class YTLabel;
@class YTLightweightQTMButton;
@class YTLiveWatchPlaybackOverlayView;
@class YTLocalPlaybackController;
@class YTMainAppControlsOverlayView;
@class YTMainAppEngagementPanelViewController;
@class YTMainAppPlayerOverlayView;
@class YTMainAppVideoPlayerOverlayView;
@class YTMainAppVideoPlayerOverlayViewController;
@class YTMainWindow;
@class YTModularPlayerBarController;
@class YTModularPlayerBarView;
@class YTModuleEngagementPanelViewController;
@class YTMultiSizeViewController;
@class YTNGWatchController;
@class YTNGWatchLayerViewController;
@class YTNGWatchMiniBarView;
@class YTNewFormattedLabel;
@class YTNewLabel;
@class YTNonCriticalStartupTelemetricSmartScheduler;
@class YTOfflineButtonPressedResponderEvent;
@class YTOfflineCapableVideoCellController;
@class YTPageStyleController;
@class YTPageStyleControllerImpl;
@class YTPivotBarItemView;
@class YTPlaybackControllerUIWrapper;
@class YTPlaybackData;
@class YTPlaybackStrippedWatchController;
@class YTPlayerBarController;
@class YTPlayerBarProgressDecorationView;
@class YTPlayerBarRectangleDecorationView;
@class YTPlayerBarScrubberDotDecorationController;
@class YTPlayerBarScrubberDotDecorationView;
@class YTPlayerBarScrubberDotView;
@class YTPlayerBarSegmentMarkerView;
@class YTPlayerBarSegmentView;
@class YTPlayerBarSegmentedProgressView;
@class YTPlayerOverlay;
@class YTPlayerOverlayManager;
@class YTPlayerOverlayProvider;
@class YTPlayerPIPController;
@class YTPlayerResources;
@class YTPlayerResponse;
@class YTPlayerStatus;
@class YTPlayerTapToRetryResponderEvent;
@class YTPlayerView;
@class YTPlayerViewController;
@class YTPlayerViewControllerConfig;
@class YTPlaylistPanelProminentThumbnailVideoCell;
@class YTPlaylistPanelProminentThumbnailVideoCellController;
@class YTPlaylistPanelSectionController;
@class YTPlaylistVideoCellController;
@class YTPlaylistVideoListSectionController;
@class YTQTMButton;
@class YTReelContentModel;
@class YTReelContentView;
@class YTReelDataSource;
@class YTReelElementAsyncComponentView;
@class YTReelLikeModel;
@class YTReelModel;
@class YTReelNonVideoContentModel;
@class YTReelPlayerBottomButton;
@class YTReelPlayerViewController;
@class YTReelPlayerViewControllerSub;
@class YTReelWatchLikesController;
@class YTReelWatchPlaybackOverlayView;
@class YTResponderEvent;
@class YTRightNavigationButtons;
@class YTRollingDigit;
@class YTRollingDigitView;
@class YTRollingNumberNode;
@class YTRollingNumberView;
@class YTSafeModeController;
@class YTSearchableSettingsViewController;
@class YTSectionController;
@class YTSectionListGhostCardCell;
@class YTSectionListGhostCardVideoWithContextCell;
@class YTSectionListViewController;
@class YTSegmentableInlinePlayerBarView;
@class YTServiceSectionController;
@class YTSettingsCell;
@class YTSettingsGroupData;
@class YTSettingsPickerViewController;
@class YTSettingsSectionController;
@class YTSettingsSectionItem;
@class YTSettingsSectionItemManager;
@class YTSettingsViewController;
@class YTShortsPlayerViewController;
@class YTSingleVideo;
@class YTSingleVideoController;
@class YTSingleVideoSequencer;
@class YTSingleVideoTime;
@class YTSlideForActionsView;
@class YTSlimVideoDetailsActionView;
@class YTSlimVideoDetailsActionsView;
@class YTSlimVideoMetadataExpandingBehavior;
@class YTSlimVideoScrollableActionBarCell;
@class YTSlimVideoScrollableActionBarCellController;
@class YTSlimVideoScrollableDetailsActionsView;
@class YTStyledViewController;
@class YTSystemNotifications;
@class YTToastResponderEvent;
@class YTTouchFeedbackController;
@class YTTouchFeedbackView;
@class YTTypeStyle;
@class YTUIResources;
@class YTUIUtils;
@class YTUnknownEntityModel;
@class YTUserDefaults;
@class YTVRCaptionOverlayViewController;
@class YTVarispeedSwitchController;
@class YTVarispeedSwitchControllerImpl;
@class YTVarispeedSwitchControllerOption;
@class YTVersionUtils;
@class YTVideoCellController;
@class YTVideoElementCellController;
@class YTVideoNode;
@class YTVideoQualitySwitchOriginalController;
@class YTVideoQualitySwitchRedesignedController;
@class YTVideoWithContextNode;
@class YTWatchController;
@class YTWatchLayerViewController;
@class YTWatchMiniBarViewController;
@class YTWatchNextResultsViewController;
@class YTWatchPlaybackController;
@class YTWatchPullToFullController;
@class YTWatchTransition;
@class YTWatchViewController;
@class YTWrapperSplitViewController;
@class _ASCollectionViewCell;
@class _ASDisplayView;
@protocol ELMController;
@protocol HAMFormat;
@protocol HAMPixelBufferRenderingView;
@protocol HAMVideoDecoderDelegate;
@protocol MDCSliderDelegate;
@protocol MLAVAssetPlayerDelegate;
@protocol MLAVPlayerViewDelegate;
@protocol MLHAMPlayerViewProtocol;
@protocol MLPlayerDelegate;
@protocol MLPlayerViewProtocol;
@protocol MLQueuePlayerDelegate;
@protocol MLStreamSelectorDelegate;
@protocol MLVideoFormatConstraint;
@protocol YTActionSheetDialogViewControllerDelegate;
@protocol YTAdjustableAccessibilityProtocol;
@protocol YTApplicationNotificationsObserver;
@protocol YTAttributedLabel;
@protocol YTCollectionViewCellProtocol;
@protocol YTCommonButton;
@protocol YTPageStyling;
@protocol YTPlainLabel;
@protocol YTPlaybackController;
@protocol YTPlayerBarProtocol;
@protocol YTPlayerScrubberProtocol;
@protocol YTPlayerViewControllerUIDelegate;
@protocol YTRendererForOfflineVideo;
@protocol YTResponder;
@protocol YTSingleVideoControllerDelegate;
@protocol YTSlimVideoDetailsActionViewDelegate;
@protocol YTSlimVideoScrollableActionBarCellControllerDelegate;
@protocol YTSlimVideoScrollableDetailsActionsProtocol;
@protocol YTSystemNotificationsObserver;
@protocol YTVarispeedSwitchControllerDelegate;
@protocol YTVideoPlayerOverlayDelegate;
@protocol YTWatchMetadataPanelStateResponderProvider;
@protocol YTWatchPlayerViewLayoutSource;


// ===== ASCellNode.h =====
@interface ASCellNode : ASDisplayNode
@property (nonatomic, copy, readwrite) UICollectionViewLayoutAttributes *layoutAttributes;
@end

// ===== ASCollectionElement.h =====
@interface ASCollectionElement : NSObject
@property (nonatomic, assign) ASSizeRange constrainedSize;
- (ASCellNode *)node;
@end

// ===== ASCollectionNode.h =====
@interface ASCollectionNode : ASDisplayNode
@end

// ===== ASCollectionView.h =====
#import <UIKit/UIKit.h>

@interface ASCollectionView : UICollectionView <UICollectionViewDataSource>
@property (nonatomic, weak, readwrite) ASCollectionNode *collectionNode;
@end

// ===== ASControlNode.h =====
@interface ASControlNode : ASDisplayNode
@end

// ===== ASDimension.h =====
#import <CoreGraphics/CoreGraphics.h>

typedef struct {
    CGSize min;
    CGSize max;
} ASSizeRange;

// ===== ASDisplayNode.h =====
#import <UIKit/UIKit.h>

@interface ASDisplayNode : NSObject
@property (atomic, copy, readwrite) NSArray *yogaChildren;
@property (atomic, copy, readwrite) NSString *accessibilityIdentifier;
@property (atomic, copy, readwrite) UIColor *backgroundColor;
@property (atomic, weak) ASDisplayNode *yogaParent;
@property (atomic, strong, readwrite) id contents;
@property (atomic, assign, readwrite) CGFloat alpha;
@property (atomic, assign, readwrite) CGRect frame;
@property (atomic, assign, readwrite) CGRect bounds;
@property (atomic, assign, readonly) CGSize calculatedSize;
@property (atomic, assign, readonly) unsigned char interfaceState;
@property (atomic, assign, readwrite, getter=isHidden) BOOL hidden;
@property (atomic, assign, readwrite, getter=isLayerBacked) BOOL layerBacked;
@property (atomic, assign, readwrite) BOOL automaticallyManagesSubnodes;
- (id)controller; // Usually ELMNodeController
- (ASLayoutElementStyleYoga *)style;
- (UIViewController *)closestViewController;
- (UIView *)view;
- (BOOL)isNodeLoaded;
- (void)setNeedsLayout;
- (void)setNeedsDisplay;
- (void)setTintColor:(UIColor *)tintColor;
- (void)addSubnode:(id)subnode;
- (void)addYogaChild:(id)child;
- (void)insertYogaChild:(id)child atIndex:(NSUInteger)index;
@end

// ===== ASEditableTextNode.h =====
@interface ASEditableTextNode : ASTextNode
@end

// ===== ASImageNodeDrawParameters.h =====
#import <CoreGraphics/CGGeometry.h>
#import <Foundation/NSObject.h>

@interface ASImageNodeDrawParameters : NSObject
- (CGRect)drawRect;
- (CGFloat)renderScale;
@end

// ===== ASLayoutElementStyleYoga.h =====
#import <CoreGraphics/CGBase.h>
#import <Foundation/NSObject.h>

@interface ASLayoutElementStyleYoga : NSObject
@property (nonatomic, assign, readwrite) CGFloat spacingBefore;
@property (nonatomic, assign, readwrite) CGFloat spacingAfter;
@property (nonatomic, assign, readwrite) CGFloat flexGrow;
@property (nonatomic, assign, readwrite) CGFloat flexShrink;
@end

// ===== ASNodeContext.h =====
#import <Foundation/NSObject.h>

@interface ASNodeContext : NSObject
- (instancetype)initWithOptions:(unsigned char)options;
- (unsigned char)options;
@end

// ===== ASNodeController.h =====
@interface ASNodeController : NSObject
@property (nonatomic, strong, readwrite) ASDisplayNode *node;
- (NSArray *)children;
@end

// ===== ASTextNode.h =====
@interface ASTextNode : ASControlNode <UIGestureRecognizerDelegate>
@property (atomic, copy, readwrite) NSAttributedString *attributedText;
- (BOOL)textColorFollowsTintColor;
- (void)setTextColorFollowsTintColor:(BOOL)followsTintColor;
- (void)prepareAttributedString:(NSMutableAttributedString *)attributedString isForIntrinsicSize:(BOOL)isForIntrinsicSize;
- (id)drawParametersForAsyncLayer:(id)layer;
@end

// ===== Debug.h =====
#define showAlertInfo(message) \
    do { \
        YTAlertView *alert = [NSClassFromString(@"YTAlertView") infoDialog]; \
        alert.title = @"Alert"; \
        alert.subtitle = message; \
        dispatch_async(dispatch_get_main_queue(), ^{ \
            [alert show]; \
        }); \
    } while (0)

#if DEBUG
#define showAlertDebug(message) showAlertInfo(message)
#else
#define showAlertDebug(message)
#endif

// ===== ELMCellNode.h =====
@interface ELMCellNode : ASCellNode
@property (atomic, strong, readwrite) ELMElement *element;
@end

// ===== ELMCollectionNode.h =====
@interface ELMCollectionNode : ASCollectionNode
@end

// ===== ELMCommandContext.h =====
@interface ELMCommandContext : NSObject
- (instancetype)initWithContext:(YTELMContext *)context senderState:(id)senderState sender:(id)sender recognizer:(id)recognizer;
@end

// ===== ELMCommandResolverProxy.h =====
@interface ELMCommandResolverProxy : NSObject
- (instancetype)initWithCommandContext:(ELMCommandContext *)commandContext;
- (id)resolve:(NSData *)commandData;
@end

// ===== ELMComponent.h =====
#import <Foundation/NSObject.h>

@class ELMNodeController;

@interface ELMComponent : NSObject
- (ELMNodeController *)materializedInstance;
- (ELMComponent *)owningComponent;
- (NSString *)templateURI;
@end

// ===== ELMContainerNode.h =====
@interface ELMContainerNode : ASDisplayNode
@property (atomic, strong, readwrite) ELMElement *element;
@end

// ===== ELMController.h =====
#import <Foundation/NSObject.h>

@protocol ELMController <NSObject>
- (id <ELMController>)materializedInstance;
@end

// ===== ELMElement.h =====
#import <Foundation/NSObject.h>

@interface ELMElement : NSObject
- (id)newChildElementWithInstance:(const void *)instance;
- (const void *)instance;
@end

// ===== ELMNodeController.h =====
@interface ELMNodeController : ASNodeController <ELMController>
@property (nonatomic, weak, readwrite) id <ELMController> parent;
- (const void *)materializationContext;
- (YTELMContext *)context;
- (ELMComponent *)owningComponent;
- (id)element;
- (void)updateWithElement:(id)element;
- (NSString *)key;
- (NSArray <id <ELMController>> *)children;
@end

// ===== ELMNodeFactory.h =====
#import <Foundation/NSObject.h>

@interface ELMNodeFactory : NSObject
+ (instancetype)sharedInstance;
- (id)nodeWithElement:(id)element materializationContext:(const void *)context;
- (void)registerNodeClass:(Class)cls forTypeExtension:(unsigned int)typeExtension;
@end

// ===== ELMPBElement.h =====
@interface ELMPBElement : GPBMessage
@property (nonatomic, readwrite, strong) ELMPBType *type;
@property (nonatomic, readwrite, strong) ELMPBProperties *properties;
@end

// ===== ELMPBIdentifierProperties.h =====
@interface ELMPBIdentifierProperties : GPBMessage
- (id)identifier;
@end

// ===== ELMPBProperties.h =====
@interface ELMPBProperties : GPBMessage
@end

// ===== ELMPBShowActionSheetCommand.h =====
@interface ELMPBShowActionSheetCommand : GPBMessage
@property (nonatomic, readwrite, copy) NSString *sheetId;
@property (nonatomic, readwrite, strong) ELMPBElement *header;
@property (nonatomic, readwrite, strong) ELMPBElement *footer;
@property (nonatomic, readwrite, strong) NSMutableArray *listOptionArray;
@end

// ===== ELMPBType.h =====
@interface ELMPBType : GPBMessage
@end

// ===== ELMPBUpdateActionSheetCommand.h =====
@interface ELMPBUpdateActionSheetCommand : GPBMessage
@property (nonatomic, readwrite, copy) NSString *sheetId;
@property (nonatomic, readwrite, strong) ELMPBElement *header;
@property (nonatomic, readwrite, strong) ELMPBElement *footer;
@property (nonatomic, readwrite, strong) NSMutableArray *listOptionArray;
@end

// ===== ELMTextNode.h =====
@interface ELMTextNode : ASTextNode
@property (atomic, strong, readwrite) ELMElement *element;
- (instancetype)initWithElement:(ELMElement *)element context:(id)context;
- (void)updateAttributedText;
@end

// ===== ELMTouchCommandPropertiesHandler.h =====
#import <Foundation/NSObject.h>

@interface ELMTouchCommandPropertiesHandler : NSObject
- (void)handleTap;
@end

// ===== ELMView.h =====
#import <UIKit/UIKit.h>

@interface ELMView : UIView
@end

// ===== GCKNNetworkReachability.h =====
#import <Foundation/NSObject.h>

@interface GCKNNetworkReachability : NSObject
+ (instancetype)sharedInstance;
- (NSInteger)currentStatus;
@end

// ===== GIMBindingBuilder.h =====
#import <Foundation/NSObject.h>

@interface GIMBindingBuilder : NSObject
- (instancetype)bindType:(Class)typeClass;
- (instancetype)initializedWith:(id (^)(id))block;
@end

// ===== GIMMe.h =====
#import <Foundation/NSObject.h>

@interface GIMMe : NSObject
+ (instancetype)gimme;
- (instancetype)allocOf:(Class)cls;
- (id)nullableInstanceForType:(id)type;
- (id)instanceForType:(id)type;
@end

// ===== GOOAlertView.h =====
@interface GOOAlertView : GOOModalView
@property (nonatomic, copy, readwrite) NSString *title;
@property (nonatomic, readonly, strong) UILabel *titleLabel;
@property (nonatomic, copy, readwrite) NSString *subtitle;
@property (nonatomic, readonly, strong) UILabel *subtitleLabel;
@property (nonatomic, readwrite, copy) UIImage *icon;
@property (nonatomic, strong, readwrite) UIView *customContentView;
@property (nonatomic, assign, readwrite) UIEdgeInsets customContentViewInsets;
+ (instancetype)dialog;
+ (instancetype)infoDialog;
+ (instancetype)confirmationDialog;
+ (instancetype)confirmationDialogWithAction:(void (^)(void))action actionTitle:(NSString *)actionTitle;
+ (instancetype)confirmationDialogWithAction:(void (^)(void))action actionTitle:(NSString *)actionTitle cancelTitle:(NSString *)cancelTitle;
+ (instancetype)confirmationDialogWithAction:(void (^)(void))action actionTitle:(NSString *)actionTitle cancelAction:(void (^)(void))cancelAction cancelTitle:(NSString *)cancelTitle;
+ (instancetype)confirmationDialogWithSelector:(SEL)selector actionTitle:(NSString *)actionTitle;
+ (instancetype)confirmationDialogWithSelector:(SEL)selector actionTitle:(NSString *)actionTitle showsCancelButton:(BOOL)showsCancelButton;
- (void)addCancelButton:(SEL)selector;
- (void)addCancelButtonWithAction:(void (^)(void))action;
- (void)dismiss;
- (void)dismissWithCancelAction:(BOOL)cancelAction;
@end

// ===== GOODialogView.h =====
@interface GOODialogView : GOOMultiLineView
- (NSMutableArray <GOODialogViewAction *> *)actions;
- (UILabel *)titleLabel;
@end

// ===== GOODialogViewAction.h =====
#import <Foundation/NSObject.h>

@interface GOODialogViewAction : NSObject
@property (nonatomic, copy, readwrite) id block;
@end

// ===== GOOHUDManagerInternal.h =====
#import <Foundation/NSObject.h>

@interface GOOHUDManagerInternal : NSObject
- (void)showMessageMainThread:(YTHUDMessage *)message;
+ (instancetype)sharedInstance;
@end

// ===== GOOHUDMessage.h =====
#import <Foundation/NSObject.h>

@interface GOOHUDMessage : NSObject
+ (instancetype)messageWithText:(NSString *)text;
@end

// ===== GOOHeaderViewController.h =====
#import <UIKit/UIKit.h>

@interface GOOHeaderViewController : UIViewController
@end

// ===== GOOModalView.h =====
#import <UIKit/UIKit.h>

@interface GOOModalView : UIView
@property (nonatomic, readwrite, weak) id target;
@property (nonatomic, readwrite, assign) BOOL shouldDismissOnBackgroundTap;
@property (nonatomic, readwrite, assign) BOOL shouldDismissOnApplicationBackground;
- (instancetype)initWithTarget:(id)target;
- (void)addTitle:(NSString *)title withAction:(void (^)(void))action;
- (void)addTitle:(NSString *)title withCancelAction:(void (^)(void))action;
- (void)addTitle:(NSString *)title withDestructiveAction:(void (^)(void))action;
- (void)addTitle:(NSString *)title withSelector:(SEL)selector;
- (void)addTitle:(NSString *)title withCancelSelector:(SEL)cancelSelector;
- (void)addTitle:(NSString *)title withDestructiveSelector:(SEL)cancelSelector;
- (void)addTitle:(NSString *)title iconImage:(UIImage *)iconImage withAction:(void (^)(void))action;
- (void)addTitle:(NSString *)title iconImage:(UIImage *)iconImage withSelector:(SEL)selector;
- (void)show;
- (void)cancel;
- (void)dismiss;
@end

// ===== GOOMultiLineView.h =====
#import <UIKit/UIKit.h>

@interface GOOMultiLineView : UIView
@end

// ===== GPBDescriptor.h =====
#import <Foundation/NSObject.h>

@interface GPBDescriptor : NSObject
- (void)setupOneofs:(const char **)oneofNames count:(uint32_t)count firstHasIndex:(int32_t)firstHasIndex;
@end

// ===== GPBExtensionDescriptor.h =====
#import <Foundation/NSObject.h>

@interface GPBExtensionDescriptor : NSObject
- (Class)msgClass;
@end

// ===== GPBExtensionRegistry.h =====
@interface GPBExtensionRegistry : NSObject
- (void)addExtension:(GPBExtensionDescriptor *)extension;
- (void)addExtensions:(GPBExtensionRegistry *)registry;
@end

// ===== GPBMessage.h =====
@interface GPBMessage : NSObject
@property (nonatomic, copy, readwrite) GPBUnknownFieldSet *unknownFields;
+ (instancetype)parseFromData:(NSData *)data;
+ (instancetype)parseFromData:(NSData *)data error:(NSError **)error;
+ (instancetype)deserializeFromString:(NSString *)str;
+ (GPBExtensionDescriptor *)descriptor;
- (instancetype)messageForFieldNumber:(NSUInteger)fieldNumber;
- (instancetype)messageForFieldNumber:(NSUInteger)fieldNumber messageClass:(Class)messageClass;
- (NSData *)data;
- (id)firstSubmessage;
- (id)getExtension:(GPBExtensionDescriptor *)extension;
- (BOOL)hasExtension:(GPBExtensionDescriptor *)extension;
- (void)clear;
- (void)setExtension:(GPBExtensionDescriptor *)extension value:(id)value;
- (void)mergeFrom:(GPBMessage *)other;
@end

// ===== GPBRootObject.h =====
@interface GPBRootObject : NSObject
+ (GPBExtensionRegistry *)extensionRegistry;
+ (void)globallyRegisterExtension:(GPBExtensionDescriptor *)extension;
@end

// ===== GPBUInt64Array.h =====
#import <Foundation/NSObject.h>

@interface GPBUInt64Array : NSObject <NSCopying>
- (NSNumber *)yt_numberAtIndex:(NSUInteger)index;
@end

// ===== GPBUnknownField.h =====
#import <Foundation/NSArray.h>
#import <Foundation/NSObject.h>

typedef NS_ENUM(uint8_t, GPBUnknownFieldType) {
    GPBUnknownFieldTypeVarint,
    GPBUnknownFieldTypeFixed32,
    GPBUnknownFieldTypeFixed64,
    GPBUnknownFieldTypeLengthDelimited,
    GPBUnknownFieldTypeGroup,
};

@interface GPBUnknownField : NSObject <NSCopying>
@property (nonatomic, readonly, assign) int32_t number;
@property (nonatomic, readonly, assign) GPBUnknownFieldType type;
@property (nonatomic, readonly, strong) NSData *lengthDelimited;
@property (nonatomic, readonly, strong) NSArray <NSData *> *lengthDelimitedList;
@property (nonatomic, readonly, strong) GPBUInt64Array *varintList;
@end

// ===== GPBUnknownFieldSet.h =====
@interface GPBUnknownFieldSet : NSObject <NSCopying>
- (GPBUnknownField *)getField:(int32_t)number;
- (NSArray<GPBUnknownField *> *)sortedFields;
@end

// ===== GPBUnknownFields.h =====
#import <Foundation/NSArray.h>

@interface GPBUnknownFields : NSObject <NSCopying, NSFastEnumeration>
- (instancetype)initFromMessage:(GPBMessage *)message;
- (NSArray <GPBUnknownField *> *)fields:(int32_t)fieldNumber;
- (void)addFieldNumber:(int32_t)fieldNumber fixed32:(uint32_t)value;
- (void)addFieldNumber:(int32_t)fieldNumber fixed64:(uint64_t)value;
- (void)addFieldNumber:(int32_t)fieldNumber lengthDelimited:(NSData *)value;
@end

// ===== HAMAsyncVTVideoDecoder.h =====
#import <Foundation/NSObject.h>

@interface HAMAsyncVTVideoDecoder : NSObject
- (instancetype)initWithDelegate:(id)delegate delegateQueue:(id)delegateQueue decodeQueue:(id)decodeQueue formatDescription:(id)formatDescription pixelBufferAttributes:(id)pixelBufferAttributes;
@end

// ===== HAMBaseComponent.h =====
#import <Foundation/NSObject.h>

@interface HAMBaseComponent : NSObject
@end

// ===== HAMBuildableObject.h =====
#import <Foundation/NSObject.h>

@interface HAMBuildableObject : NSObject
@end

// ===== HAMChunk.h =====
@interface HAMChunk : NSObject
@property (nonatomic, assign, readonly) NSInteger loadStatus;
- (id <HAMFormat>)format;
@end

// ===== HAMDefaultABRPolicy.h =====
@interface HAMDefaultABRPolicy : HAMBaseComponent
- (void)setFormats:(NSArray <MLFormat *> *)formats;
@end

// ===== HAMDefaultABRPolicyConfig.h =====
#import <Foundation/NSObject.h>

typedef struct HAMDefaultABRPolicyConfig {
    double maxMediaSecondsPerRequest;
    float downshiftScalar;
    float downshiftConstant;
    float upshiftScalar;
    float upshiftConstant;
    double maxDownshiftReadahead;
    double localMaxBitrateReadahead;
    double minReadaheadForAverageBitrate;
    double syncReadahead;
    double stunDuration;
    bool useHighReplicationFormatsWhileStunned;
    bool disableHDRInLowPowerMode;
    bool padByte;
    bool padByte2;
    int maxConsecutiveErrors;
    double minUpshiftReplaceChunksReadahead;
    double bufferTrimBefore;
    double bufferTrimAfter;
    float oversendFactor;
    float higherPictureQualityOversendFactor;
    NSInteger bufferMaxSizeBytes;
    NSInteger lowMemoryWarnBufferSizeBytes;
    NSInteger lowMemoryCriticalBufferSizeBytes;
    double lowMemoryBufferSizeCoolDown;
    double stallMaxBufferReadahead;
    double stallMinBufferReadahead;
    float stallBandwidthTweakScalar;
    int stallBandwidthTweakConstant;
    HAMSoftwareStreamFilter softwareAV1Filter;
    HAMSoftwareStreamFilter softwareVP9Filter;
    bool failIfAllFormatsAreFiltered;
} HAMDefaultABRPolicyConfig;

// ===== HAMEvent.h =====
@interface HAMEvent : NSObject
@property (nonatomic, readonly, strong) HAMPlayer *player;
@end

// ===== HAMFormat.h =====
#import <Foundation/NSObject.h>

@protocol HAMFormat <NSObject>
@end

// ===== HAMFormatDescription.h =====
#import <CoreMedia/CoreMedia.h>

@interface HAMFormatDescription : HAMBuildableObject
@property (nonatomic, assign, readonly) id <HAMFormat> format;
- (CMFormatDescriptionRef)formatDescription;
- (CMVideoCodecType)mediaSubType;
@end

// ===== HAMFormatSelection.h =====
@interface HAMFormatSelection : NSObject
- (MLFormat *)format;
@end

// ===== HAMFormatSelectionEvent.h =====
@interface HAMFormatSelectionEvent : HAMEvent
@property (nonatomic, readonly, strong) HAMFormatSelection *formatSelection;
@end

// ===== HAMInputSampleBuffer.h =====
#import <CoreMedia/CMSampleBuffer.h>
#import <Foundation/NSObject.h>

@interface HAMInputSampleBuffer : NSObject
- (NSInteger)sampleCount;
- (NSData *)data;
- (NSInteger)sizeForSample:(NSInteger)idx;
- (NSUInteger)sampleSizeForSample:(NSInteger)idx;
- (CMSampleTimingInfo)timingInfoForSample:(NSInteger)idx;
- (CMTime)presentationTime;
- (CMTime)originalPresentationTime;
- (id)formatSelection;
- (id)formatDescription;
- (double)productionTime;
- (int64_t)periodID;
- (BOOL)dropFrames;
@end

// ===== HAMMIMEType.h =====
#import <Foundation/NSObject.h>

@interface HAMMIMEType : NSObject
- (unsigned int)audioCodec;
- (unsigned int)videoCodec;
@end

// ===== HAMMediaChunk.h =====
@interface HAMMediaChunk : HAMChunk
@property (nonatomic, assign, readonly) HAMFormatSelection *formatSelection;
@end

// ===== HAMPixelBufferPool.h =====
#import <Foundation/NSObject.h>

@interface HAMPixelBufferPool : NSObject
- (instancetype)initWithPixelBufferAttributes:(NSDictionary *)pixelBufferAttributes;
@end

// ===== HAMPixelBufferRenderingView.h =====
@protocol HAMPixelBufferRenderingView
@end

// ===== HAMPlayer.h =====
#import <Foundation/NSObject.h>

@interface HAMPlayer : NSObject
@end

// ===== HAMPlayerRenderViewType.h =====
typedef enum : int {
    HAMPLAYER_RENDER_VIEW_TYPE_UNSPECIFIED = 0,
    HAMPLAYER_RENDER_VIEW_TYPE_EAGL = 1,
    HAMPLAYER_RENDER_VIEW_TYPE_METAL = 2,
    HAMPLAYER_RENDER_VIEW_TYPE_SBDL = 3,
    HAMPLAYER_RENDER_VIEW_TYPE_IOSURFACE = 4,
    HAMPLAYER_RENDER_VIEW_TYPE_IOSURFACE_MAIN_THREAD = 5,
    HAMPLAYER_RENDER_VIEW_TYPE_SBDL_SAMPLE_BUFFER = 6,
} HAMPlayerRenderViewType;

// ===== HAMSBDLSampleBufferRenderingView.h =====
#import <AVKit/AVKit.h>

@interface HAMSBDLSampleBufferRenderingView : UIView
@property (retain, nonatomic, readonly) AVSampleBufferDisplayLayer *displayLayer;
@end

// ===== HAMSampleBuffer.h =====
@interface HAMSampleBuffer : NSObject
@property (nonatomic, readonly, strong) HAMFormatDescription *formatDescription;
@end

// ===== HAMSampleBufferDisplayLayerView.h =====
#import <UIKit/UIKit.h>

@interface HAMSampleBufferDisplayLayerView : UIView
@end

// ===== HAMSoftwareStreamFilter.h =====
typedef struct HAMSoftwareStreamFilter {
    int maxFPS;
    int maxArea;
} HAMSoftwareStreamFilter;

// ===== HAMVPXVideoDecoder.h =====
#import <Foundation/NSObject.h>

typedef struct {
    int threads;                // number of decode threads
    BOOL skipLoopFilter;        // VP9_SET_SKIP_LOOP_FILTER
    BOOL loopFilterOptimization;// VP9D_SET_LOOP_FILTER_OPT
    BOOL rowThreading;          // VP9D_SET_ROW_MT
    BOOL _reserved;
} HAMVPXDecoderConfig;

@interface HAMVPXVideoDecoder : NSObject
- (instancetype)initWithDelegate:(id)delegate
                   delegateQueue:(dispatch_queue_t)delegateQueue
                     decodeQueue:(dispatch_queue_t)decodeQueue
           pixelBufferAttributes:(id)pixelBufferAttributes
                          config:(HAMVPXDecoderConfig)config;
- (void)prepare;
- (void)terminate;
- (void)discardPendingFrames;
- (BOOL)canAcceptFormatWithDescription:(id)formatDescription;
- (void)decodeSampleBuffer:(id)sampleBuffer completionHandler:(id)completionHandler;
- (NSInteger)samplesPendingDecode;
@end

// ===== HAMVideoDecoderDelegate.h =====
#import <Foundation/NSObject.h>

@protocol HAMVideoDecoderDelegate <NSObject>
- (void)videoDecoderDidPrepare:(id)decoder;
- (void)videoDecoderDidTerminate:(id)decoder;
- (void)videoDecoder:(id)decoder didFailWithError:(NSError *)error;
@end

// ===== HAMVideoDecoderSampleBufferSource.h =====
#import <Foundation/NSObject.h>

@interface HAMVideoDecoderSampleBufferSource : NSObject
@end

// ===== ICNClientFile.h =====
@interface ICNClientFile : GPBMessage
@property (nonatomic, copy, readwrite) NSString *fileId;
@property (nonatomic, copy, readwrite) NSString *fileUri;
@end

// ===== ICNClientFileGroup.h =====
@interface ICNClientFileGroup : GPBMessage
@property (nonatomic, strong, readwrite) NSMutableArray <ICNClientFile *> *fileArray;
@end

// ===== MDCButton.h =====
#import <UIKit/UIKit.h>

@interface MDCButton : UIButton
@end

// ===== MDCSlider.h =====
#import <UIKit/UIKit.h>

@protocol MDCSliderDelegate <NSObject>
@end

@interface MDCSlider : UIControl
@property (nonatomic, assign, getter=isStatefulAPIEnabled) BOOL statefulAPIEnabled;
@property (nonatomic, assign, getter=isThumbHollowAtStart) BOOL thumbHollowAtStart;
@property (nonatomic, weak) id <MDCSliderDelegate> delegate;
@property (nonatomic, assign) CGFloat thumbRadius;
@property (nonatomic, assign) CGFloat value;
@property (nonatomic, assign) CGFloat minimumValue;
@property (nonatomic, assign) CGFloat maximumValue;
@property (nonatomic, assign, getter=isContinuous) BOOL continuous;
@property (nonatomic, strong) UIColor *color;
@property (nonatomic, strong) UIColor *valueLabelTextColor;
- (void)setThumbColor:(UIColor *)thumbColor forState:(UIControlState)state;
- (void)setTrackFillColor:(UIColor *)fillColor forState:(UIControlState)state;
- (void)setTrackBackgroundColor:(UIColor *)backgroundColor forState:(UIControlState)state;
- (void)setValue:(CGFloat)value animated:(BOOL)animated;
@end

// ===== MDCTextField.h =====
#import <UIKit/UITextField.h>

@interface MDCTextField : UITextField
@end

// ===== MDXScreenDiscoveryManager.h =====
#import <Foundation/NSObject.h>

@interface MDXScreenDiscoveryManager : NSObject\
+ (instancetype)sharedInstance;
+ (void)setSharedInstance:(MDXScreenDiscoveryManager *)instance;
@end

// ===== MDXSessionManager.h =====
#import <Foundation/NSObject.h>

@interface MDXSessionManager : NSObject
+ (instancetype)sharedInstance;
- (BOOL)hasActiveMDXOrAirPlaySession;
@end

// ===== MLABRPolicy.h =====
#import <Foundation/NSObject.h>

@interface MLABRPolicy : NSObject
- (void)requestFormatReselection;
@end

// ===== MLABRPolicyFormatData.h =====
@interface MLABRPolicyFormatData : NSObject
- (instancetype)initWithFormat:(MLFormat *)format;
@end

// ===== MLABRPolicyNew.h =====
// YouTube 17.30.3 and higher
@interface MLABRPolicyNew : MLABRPolicy
@end

// ===== MLABRPolicyOld.h =====
// YouTube 17.30.3 and higher
@interface MLABRPolicyOld : MLABRPolicy
@end

// ===== MLAVAssetPlayer.h =====
#import <AVKit/AVKit.h>

@interface MLAVAssetPlayer : NSObject
@property (nonatomic, assign, readwrite) float rate;
@property (nonatomic, weak, readwrite) id <MLAVAssetPlayerDelegate> delegate;
- (AVPlayerItem *)playerItem;
@end

// ===== MLAVAssetPlayerDelegate.h =====
#import <Foundation/NSObject.h>

@protocol MLAVAssetPlayerDelegate <NSObject>
@end

// ===== MLAVPIPPlayerLayerView.h =====
@interface MLAVPIPPlayerLayerView : MLAVPlayerLayerView
@property (nonatomic, readonly, strong) AVPlayerLayer *playerLayer;
@property (nonatomic, readwrite, weak) NSObject <MLAVPlayerViewDelegate> *delegate;
@end

// ===== MLAVPlayer.h =====
@interface MLAVPlayer : NSObject <MLAVAssetPlayerDelegate, MLStreamSelectorDelegate>
@property (nonatomic, readwrite, assign) BOOL active;
@property (nonatomic, readonly, assign) BOOL externalPlaybackActive;
@property (nonatomic, readwrite, assign) float rate;
@property (nonatomic, strong, readwrite) NSObject <MLVideoFormatConstraint> *videoFormatConstraint;
@property (nonatomic, readonly, strong) MLVideo *video;
@property (nonatomic, readonly, strong) MLInnerTubePlayerConfig *config;
@property (nonatomic, readonly, strong) MLAVAssetPlayer *assetPlayer;
@property (nonatomic, readonly, strong) MLPlayerEventCenter *playerEventCenter;
@property (nonatomic, readwrite, strong) UIView <MLPlayerViewProtocol> *renderingView;
@property (nonatomic, weak, readwrite) id <MLQueuePlayerDelegate> delegate;
- (instancetype)initWithVideo:(MLVideo *)video playerConfig:(MLInnerTubePlayerConfig *)playerConfig stickySettings:(MLPlayerStickySettings *)stickySettings externalPlaybackActive:(BOOL)externalPlaybackActive;
- (NSArray <MLFormat *> *)selectableVideoFormats;
@end

// ===== MLAVPlayerLayerView.h =====
@interface MLAVPlayerLayerView : UIView <MLPlayerViewProtocol, HAMPixelBufferRenderingView>
@end

// ===== MLAVPlayerViewDelegate.h =====
#import <Foundation/NSObject.h>

@protocol MLAVPlayerViewDelegate <NSObject>
@required
- (void)playerViewErrorDidOccur:(id)arg1;
@end

// ===== MLCaption.h =====
@interface MLCaption : YTInterval
- (NSUInteger)ID;
- (CGFloat)startTime;
- (CGFloat)endTime;
- (NSArray <MLCaptionSegment *> *)segments;
@end

// ===== MLCaptionSegment.h =====
#import <Foundation/NSObject.h>

@interface MLCaptionSegment : NSObject
- (NSString *)text;
@end

// ===== MLDefaultPlayerViewFactory.h =====
@interface MLDefaultPlayerViewFactory : NSObject
@property (nonatomic, weak, readwrite) GIMMe *gimme;
- (BOOL)canUsePlayerView:(UIView *)playerView forVideo:(MLVideo *)video playerConfig:(MLInnerTubePlayerConfig *)config;
- (MLAVPlayerLayerView *)AVPlayerViewForVideo:(MLVideo *)video playerConfig:(MLInnerTubePlayerConfig *)config;
@end

// ===== MLFormat.h =====
#import <CoreGraphics/CGGeometry.h>

@interface MLFormat : NSObject <NSCopying, HAMFormat>
@property (nonatomic, readonly, strong) YTIAudioTrack *audioTrack;
- (instancetype)initWithFormatStream:(YTIFormatStream *)formatStream;
- (HAMMIMEType *)MIMEType;
- (YTIFormatStream *)formatStream;
- (NSURL *)URL;
- (NSString *)qualityLabel;
- (int)itag;
- (int)width;
- (int)height;
- (int)singleDimensionResolution;
- (int)qualityOrdinal;
- (CGFloat)FPS;
- (BOOL)isAudio;
- (BOOL)isVideo;
- (BOOL)isText;
- (NSInteger)compareByQuality:(MLFormat *)format;
- (NSInteger)bitrate;
@end

// ===== MLFormat3Captions.h =====
@interface MLFormat3Captions : YTInterval
- (YTIntervalTree *)windows;
- (YTIntervalTree *)implicitWindows;
- (YTIntervalTree *)captions;
@end

// ===== MLHAMPlayer.h =====
@interface MLHAMPlayer : NSObject
- (instancetype)initWithVideo:(MLVideo *)video playerConfig:(MLInnerTubePlayerConfig *)playerConfig stickySettings:(MLPlayerStickySettings *)stickySettings playerViewProvider:(id)playerViewProvider;
@end

// ===== MLHAMPlayerItem.h =====
@interface MLHAMPlayerItem : NSObject
@property (nonatomic, assign, readwrite) BOOL peggedToLive;
@property (nonatomic, strong, readonly) MLInnerTubeCaptionController *captionController;
@property (nonatomic, strong, readonly) MLInnerTubeCaptionTrack *activeCaptionTrack;
@property (nonatomic, strong, readonly) MLInnerTubePlayerConfig *config;
@property (nonatomic, strong, readwrite) id <MLVideoFormatConstraint> videoFormatConstraint;
- (void)ABRPolicy:(MLABRPolicy *)policy selectableFormatsDidChange:(NSArray <MLFormat *> *)formats;
- (NSArray <MLFormat *> *)selectableVideoFormats;
@end

// ===== MLHAMPlayerItemSegment.h =====
#import <Foundation/NSObject.h>

@interface MLHAMPlayerItemSegment : NSObject
- (MLHAMPlayerItem *)playerItem;
@end

// ===== MLHAMPlayerViewProtocol.h =====
@protocol MLHAMPlayerViewProtocol
- (void)makeActivePlayer;
- (void)setVideo:(MLVideo *)video playerConfig:(MLInnerTubePlayerConfig *)playerConfig;
@end

// ===== MLHAMQueuePlayer.h =====
@interface MLHAMQueuePlayer : MLHAMPlayer
@property (nonatomic, weak, readwrite) id <MLPlayerDelegate> delegate;
- (MLHAMPlayerItem *)currentPlayerItem;
- (void)internalSetRate;
- (void)maybeSwitchToAVPlayer;
@end

// ===== MLHAMSBDLSampleBufferRenderingView.h =====
@interface MLHAMSBDLSampleBufferRenderingView : HAMSBDLSampleBufferRenderingView
@end

// ===== MLHLSMasterPlaylist.h =====
@interface MLHLSMasterPlaylist : NSObject
- (NSArray <MLHLSRemotePlaylist *> *)remotePlaylists;
@end

// ===== MLHLSRemotePlaylist.h =====
@interface MLHLSRemotePlaylist : MLRemoteStream
@end

// ===== MLHLSStreamSelector.h =====
@interface MLHLSStreamSelector : MLStreamSelector
- (BOOL)selectStreamWithReason:(NSInteger)reason forceSelection:(BOOL)forceSelection;
- (void)selectInitialStreamUsingRemoteMasterPlaylist;
@end

// ===== MLInnerTubeCaptionController.h =====
@interface MLInnerTubeCaptionController : NSObject
@property (nonatomic, strong, readonly) MLInnerTubeCaptionTrack *activeCaptionTrack;
@property (nonatomic, strong, readonly) MLInnerTubeCaptionTrack *selectedCaptionTrack;
@end

// ===== MLInnerTubeCaptionTrack.h =====
#import <Foundation/NSObject.h>

@interface MLInnerTubeCaptionTrack : NSObject
@end

// ===== MLInnerTubePlayerConfig.h =====
@interface MLInnerTubePlayerConfig : NSObject
@property (nonatomic, readonly, strong) YTIMediaCommonConfig *mediaCommonConfig;
@property (nonatomic, readonly, strong) YTIHamplayerConfig *hamplayerConfig;
- (BOOL)varispeedAllowed;
@end

// ===== MLMediaCapabilitiesProviderImpl.h =====
#import <Foundation/NSObject.h>

@interface MLMediaCapabilitiesProviderImpl : NSObject
- (const void *)mediaCapabilities;
@end

// ===== MLOnesieVideoData.h =====
#import <Foundation/NSObject.h>

@interface MLOnesieVideoData : NSObject
@end

// ===== MLPIPController.h =====
#import <AVKit/AVKit.h>

@interface MLPIPController : NSObject <AVPictureInPictureControllerDelegate, AVPictureInPictureSampleBufferPlaybackDelegate>
@property (nonatomic, strong, readwrite) MLAVPIPPlayerLayerView *AVPlayerView;
@property (nonatomic, strong, readwrite) MLHAMSBDLSampleBufferRenderingView *HAMPlayerView;
- (instancetype)initWithPlaceholderPlayerItem:(AVPlayerItem *)playerItem; // Deprecated
- (instancetype)initWithPlaceholderPlayerItemResourcePath:(NSString *)placeholderPath; // Deprecated
- (AVPictureInPictureControllerContentSource *)newContentSource API_AVAILABLE(ios(15.0));
- (BOOL)isPictureInPictureSupported;
- (BOOL)isPictureInPictureActive; // Deprecated
- (BOOL)pictureInPictureActive;
- (BOOL)contentSourceNeedsRefresh;
- (CGSize)renderSizeForView:(UIView *)view;
- (BOOL)startPictureInPicture; // Deprecated
- (void)stopPictureInPicture; // Deprecated
- (void)addPIPControllerObserver:(id)observer;
- (void)activatePiPController;
- (void)deactivatePiPController;
- (void)pictureInPictureControllerStartPlayback;
- (void)pictureInPictureControllerStopPlayback;
- (void)pause;
@end

// ===== MLPIPControllerImpl.h =====
#import <AVKit/AVKit.h>

@interface MLPIPControllerImpl : NSObject <AVPictureInPictureControllerDelegate, AVPictureInPictureSampleBufferPlaybackDelegate>
@property (nonatomic, strong, readwrite) MLAVPIPPlayerLayerView *AVPlayerView;
@property (nonatomic, strong, readwrite) MLHAMSBDLSampleBufferRenderingView *HAMPlayerView;
- (AVPictureInPictureControllerContentSource *)newContentSource API_AVAILABLE(ios(15.0));
- (BOOL)isPictureInPictureSupported;
- (BOOL)pictureInPictureActive;
- (BOOL)contentSourceNeedsRefresh;
- (void)addPIPControllerObserver:(id)observer;
- (void)activatePiPController;
- (void)deactivatePiPController;
- (void)pictureInPictureControllerStartPlayback;
- (void)pictureInPictureControllerStopPlayback;
- (void)pause;
@end

// ===== MLPlatypusABRLoader.h =====
@interface MLPlatypusABRLoader : NSObject
- (NSArray <MLFormat *> *)formatsForFormatIDs:(const void *)formatIDs;
@end

// ===== MLPlayerDelegate.h =====
#import <Foundation/NSObject.h>

@protocol MLPlayerDelegate <NSObject>
- (void)playerRateDidChange:(float)rate;
- (void)player:(id)player rateDidChange:(float)rate;
@end

// ===== MLPlayerEventCenter.h =====
#import <Foundation/NSObject.h>

@interface MLPlayerEventCenter : NSObject
- (void)broadcastRateChange:(float)rate;
@end

// ===== MLPlayerPool.h =====
@interface MLPlayerPool : NSObject
@property (nonatomic, weak, readwrite) GIMMe *gimme;
- (void)createHamResourcesForVideo:(MLVideo *)video playerConfig:(MLInnerTubePlayerConfig *)playerConfig;
@end

// ===== MLPlayerPoolImpl.h =====
#import <Foundation/NSObject.h>

@interface MLPlayerPoolImpl : NSObject
@end

// ===== MLPlayerReloadContext.h =====
#import <Foundation/NSObject.h>

@interface MLPlayerReloadContext : NSObject
- (instancetype)initWithStartPlayback:(BOOL)startPlayback refreshStreamingData:(BOOL)refreshStreamingData;
- (instancetype)initWithStartPlayback:(BOOL)startPlayback refreshStreamingData:(BOOL)refreshStreamingData playbackParamsToken:(NSString *)playbackParamsToken disableSABR:(BOOL)disableSABR firstRequestNumber:(NSInteger)firstRequestNumber disableDAI:(BOOL)disableDAI;
@end

// ===== MLPlayerStickySettings.h =====
#import <Foundation/NSObject.h>

@interface MLPlayerStickySettings : NSObject
@property (nonatomic, assign, readwrite) float rate;
@property (nonatomic, assign, readwrite) int videoQualitySetting;
@end

// ===== MLPlayerViewProtocol.h =====
@protocol MLPlayerViewProtocol
- (void)makeActivePlayer;
- (void)setVideo:(MLVideo *)video playerConfig:(MLInnerTubePlayerConfig *)playerConfig;
@end

// ===== MLQOEPingController.h =====
#import <Foundation/NSObject.h>

@interface MLQOEPingController : NSObject
@end

// ===== MLQueuePlayerDelegate.h =====
@protocol MLQueuePlayerDelegate <MLPlayerDelegate>
@end

// ===== MLQuickMenuVideoQualitySettingFormatConstraint.h =====
@interface MLQuickMenuVideoQualitySettingFormatConstraint : NSObject <MLVideoFormatConstraint>
@property (nonatomic, readonly, assign) int formatSelectionReason;
@property (nonatomic, readonly, assign) BOOL disableTrack;
- (instancetype)initWithVideoQualitySetting:(int)videoQualitySetting formatSelectionReason:(NSInteger)formatSelectionReason qualityLabel:(NSString *)qualityLabel;
- (instancetype)initWithVideoQualitySetting:(int)videoQualitySetting formatSelectionReason:(NSInteger)formatSelectionReason qualityLabel:(NSString *)qualityLabel resolutionCap:(int)resolutionCap;
@end

// ===== MLRemoteStream.h =====
@interface MLRemoteStream : MLFormat
+ (instancetype)streamWithFormatStream:(YTIFormatStream *)formatStream;
@end

// ===== MLServerABRFormatAssociatedData.h =====
@interface MLServerABRFormatAssociatedData : NSObject
@property (nonatomic, strong, readwrite) HAMFormatDescription *formatDescription;
@end

// ===== MLStreamSelector.h =====
@interface MLStreamSelector : NSObject
@property (nonatomic, weak, readwrite) id <MLStreamSelectorDelegate> delegate;
- (BOOL)selectStreamWithReason:(NSInteger)reason forceSelection:(BOOL)forceSelection;
@end

// ===== MLStreamSelectorDelegate.h =====
#import <Foundation/NSObject.h>

@protocol MLStreamSelectorDelegate <NSObject>
@required
- (void)streamSelectorHasSelectableAudioFormats:(NSArray *)formats;
- (void)streamSelectorHasSelectableVideoFormats:(NSArray *)formats;
@end

// ===== MLStreamingData.h =====
@interface MLStreamingData : NSObject
@property (nonatomic, readonly) YTIStreamingData *streamingData;
- (NSArray <MLRemoteStream *> *)adaptiveStreams;
@end

// ===== MLVideo.h =====
@interface MLVideo : NSObject
- (MLStreamingData *)streamingData;
- (YTIVideoDetails *)videoDetails;
@end

// ===== MLVideoDecoderFactory.h =====
#import <Foundation/NSObject.h>

@interface MLVideoDecoderFactory : NSObject
- (void)clearPreparedDecoder;
@end

// ===== MLVideoFormatConstraint.h =====
#import <Foundation/NSObject.h>

@protocol MLVideoFormatConstraint <NSObject>
- (int)videoQualitySetting;
- (int)stickyResolutionCap;
@end

// ===== NSArray+YouTube.h =====
#import <Foundation/NSArray.h>

@interface NSArray (YouTube)
- (id)yt_objectAtIndexOrNil:(NSInteger)index;
@end

// ===== QTMIcon.h =====
#import <UIKit/UIKit.h>

@interface QTMIcon : NSObject
+ (UIImage *)imageWithName:(NSString *)name color:(UIColor *)color;
+ (UIImage *)tintImage:(UIImage *)image color:(UIColor *)color;
@end

// ===== SRLRegistry.h =====
#import <Foundation/NSObject.h>

struct _SRLAPIRegistrationData {
    char *name;
    // ...
};

struct SRLScopeTagSet {
    void *_field1[4];
};

@interface SRLRegistry : NSObject
- (id)internalService:(struct _SRLAPIRegistrationData *)service scopeTags:(struct SRLScopeTagSet)tags;
@end

// ===== UIColor+YouTube.h =====
#import <UIKit/UIColor.h>

@interface UIColor (YouTube)
+ (instancetype)colorWithRGBValue:(unsigned int)rgb floatAlpha:(CGFloat)alpha;
+ (instancetype)gid_colorWithRGBHex:(NSUInteger)hex;
+ (instancetype)LOT_colorWithHexString:(NSString *)hexString;
- (unsigned int)rgbHex;
- (NSString *)LOT_hexStringValue;
@end

// ===== UIDevice+YouTube.h =====
#import <UIKit/UIDevice.h>

@interface UIDevice (YouTube)
+ (NSString *)machineName;
@end

// ===== UIImage+YouTube.h =====
#import <Foundation/NSURL.h>
#import <UIKit/UIImage.h>

@interface UIImage (YouTube)
+ (UIImage *)imageWithContentsOfURL:(NSURL *)URL cachePolicy:(NSURLRequestCachePolicy)cachePolicy error:(NSError **)error;
- (instancetype)yt_imageScaledToSize:(CGSize)size;
@end

// ===== UIView+AsyncDisplayKit.h =====
@interface UIView (AsyncDisplayKit)
- (void)addSubnode:(ASDisplayNode *)subnode;
@end

// ===== UIView+YouTube.h =====
#import <UIKit/UIView.h>

@interface UIView (YouTube)
- (BOOL)yt_isVisible;
- (void)yt_setOrigin:(CGPoint)origin;
- (void)yt_setSize:(CGSize)size;
- (void)yt_setWidth:(CGFloat)width;
- (void)yt_setHeight:(CGFloat)height;
- (void)goo_flipViewForRTL;
- (void)goo_relayoutSubviewsForRTL;
- (void)alignCenterBottomToCenterBottomOfView:(UIView *)view paddingY:(CGFloat)paddingY;
- (void)alignCenterTopToCenterBottomOfView:(UIView *)view paddingY:(CGFloat)paddingY;
- (void)alignCenterTopToCenterTopOfView:(UIView *)view paddingY:(CGFloat)paddingY;
- (void)alignCenterBottomToCenterTopOfView:(UIView *)view paddingY:(CGFloat)paddingY;
- (void)alignCenterLeadingToCenterLeadingOfView:(UIView *)view paddingX:(CGFloat)paddingX;
- (void)alignCenterLeadingToCenterTrailingOfView:(UIView *)view paddingX:(CGFloat)paddingX;
- (void)alignCenterTopToCenterBottomOfView:(UIView *)view paddingY:(CGFloat)paddingY;
- (void)alignCenterTopToCenterTopOfView:(UIView *)view paddingY:(CGFloat)paddingY;
- (void)alignCenterTrailingToCenterLeadingOfView:(UIView *)view paddingX:(CGFloat)paddingX;
- (void)alignCenterTrailingToCenterTrailingOfView:(UIView *)view paddingX:(CGFloat)paddingX;
- (void)alignTopLeadingToBottomLeadingOfView:(UIView *)view paddingX:(CGFloat)paddingX paddingY:(CGFloat)paddingY;
- (void)alignTopLeadingToBottomTrailingOfView:(UIView *)view paddingX:(CGFloat)paddingX paddingY:(CGFloat)paddingY;
- (void)alignTopTrailingToBottomLeadingOfView:(UIView *)view paddingX:(CGFloat)paddingX paddingY:(CGFloat)paddingY;
- (void)alignTopTrailingToBottomTrailingOfView:(UIView *)view paddingX:(CGFloat)paddingX paddingY:(CGFloat)paddingY;
@end

// ===== YTAccountScopedInnerTubeContextFactory.h =====
#import <Foundation/NSObject.h>

@interface YTAccountScopedInnerTubeContextFactory : NSObject
@end

// ===== YTActionSheetAction.h =====
#import <UIKit/UIButton.h>
#import <UIKit/UIImage.h>

@interface YTActionSheetAction : NSObject
@property (nonatomic, copy, readwrite) id handler;
@property (nonatomic, strong, readwrite) UIButton *button;
@property (nonatomic, assign, readwrite) BOOL shouldDismissOnAction;
+ (instancetype)actionWithTitle:(NSString *)title style:(NSInteger)style handler:(void (^)(YTActionSheetAction *))handler;
+ (instancetype)actionWithTitle:(NSString *)title iconImage:(UIImage *)iconImage style:(NSInteger)style handler:(void (^)(YTActionSheetAction *))handler;
+ (instancetype)actionWithTitle:(NSString *)title subtitle:(NSString *)subtitle iconImage:(UIImage *)iconImage handler:(void (^)(YTActionSheetAction *))handler;
+ (instancetype)actionWithTitle:(NSString *)title subtitle:(NSString *)subtitle iconImage:(UIImage *)iconImage accessibilityIdentifier:(NSString *)accessibilityIdentifier handler:(void (^)(YTActionSheetAction *))handler;
@end

// ===== YTActionSheetController.h =====
#import <UIKit/UIViewController.h>

@interface YTActionSheetController : NSObject
+ (instancetype)actionSheetController;
- (void)addCancelActionIfNeeded;
- (void)presentFromViewController:(UIViewController *)viewController animated:(BOOL)animated completion:(void (^)(void))completion;
@end

// ===== YTActionSheetDialogViewController.h =====
@interface YTActionSheetDialogViewController : UIViewController
@property (nonatomic, weak, readwrite) id <YTActionSheetDialogViewControllerDelegate> delegate;
- (GOODialogView *)actionSheetView;
@end

// ===== YTActionSheetDialogViewControllerDelegate.h =====
#import <Foundation/NSObject.h>

@protocol YTActionSheetDialogViewControllerDelegate <NSObject>
@end

// ===== YTAdjustableAccessibilityProtocol.h =====
#import <Foundation/NSObject.h>

@protocol YTAdjustableAccessibilityProtocol <NSObject>
@end

// ===== YTAlertView.h =====
@interface YTAlertView : GOOAlertView
+ (instancetype)yt_dialog;
- (void)removeDefaultPadding;
@end

// ===== YTAppCollectionViewController.h =====
@interface YTAppCollectionViewController : YTInnerTubeCollectionViewController
@end

// ===== YTAppDelegate.h =====
#import <UIKit/UIResponder.h>

@interface YTAppDelegate : UIResponder
@end

// ===== YTAppSettingsSectionItemActionController.h =====
#import <Foundation/NSObject.h>

@interface YTAppSettingsSectionItemActionController : NSObject
@end

// ===== YTAppSettingsStore.h =====
#import <Foundation/NSObject.h>

@interface YTAppSettingsStore : NSObject
+ (NSUInteger)valueTypeForSetting:(int)setting;
- (void)setValue:(NSNumber *)value forSetting:(int)setting;
- (void)setBool:(BOOL)value forSetting:(int)setting;
- (NSNumber *)valueForSetting:(int)setting;
- (BOOL)boolForSetting:(int)setting;
@end

// ===== YTAppViewController.h =====
@interface YTAppViewController : YTMultiSizeViewController
- (NSInteger)pageStyle;
@end

// ===== YTAppViewControllerImpl.h =====
@interface YTAppViewControllerImpl : YTMultiSizeViewController
- (NSInteger)pageStyle;
@end

// ===== YTApplicationNotificationsObserver.h =====
#import <Foundation/NSObject.h>
#import <UIKit/UIApplication.h>

@protocol YTApplicationNotificationsObserver <NSObject>
- (void)appWillEnterForeground:(UIApplication *)application;
- (void)appWillResignActive:(UIApplication *)application;
- (void)addDidBecomeActive:(UIApplication *)application;
- (void)appDidEnterBackground:(UIApplication *)application;
@end

// ===== YTAssetLoader.h =====
#import <Foundation/NSObject.h>

@interface YTAssetLoader : NSObject
- (instancetype)initWithBundle:(NSBundle *)bundle;
- (UIImage *)imageNamed:(NSString *)image;
@end

// ===== YTAsyncCollectionView.h =====
@interface YTAsyncCollectionView : ASCollectionView
@property (nonatomic, weak, readwrite) id <YTPageStyling> pageStylingDelegate;
@end

// ===== YTAttributedLabel.h =====
@protocol YTAttributedLabel <YTPlainLabel>
@property (nonatomic, readonly, strong) NSAttributedString *attributedText;
- (void)setFormattedString:(YTIFormattedString *)formattedString;
@end

// ===== YTAttributedLabelFactory.h =====
@interface YTAttributedLabelFactory : NSObject
+ (id <YTAttributedLabel>)attributedLabel;
@end

// ===== YTAutonavEndscreenController.h =====
#import <Foundation/NSObject.h>

@interface YTAutonavEndscreenController : NSObject
@end

// ===== YTAutoplayAutonavController.h =====
#import <Foundation/NSObject.h>

@interface YTAutoplayAutonavController : NSObject
- (id)nextEndpointForAutoplay;
- (id)previousEndpointForAutoplay;
@end

// ===== YTAutoplayController.h =====
@interface YTAutoplayController : NSObject
- (YTICommand *)autoplayEndpoint;
@end

// ===== YTBackgroundabilityPolicy.h =====
#import <Foundation/NSObject.h>

@interface YTBackgroundabilityPolicy : NSObject
@property (nonatomic, readonly, assign, getter=isBackgroundableByUserSettings) BOOL backgroundableByUserSettings;
@property (nonatomic, readonly, assign, getter=isPlayableInPictureInPictureByUserSettings) BOOL playableInPiPByUserSettings;
- (void)addBackgroundabilityPolicyObserver:(id)observer;
@end

// ===== YTBackgroundabilityPolicyImpl.h =====
#import <Foundation/NSObject.h>

@interface YTBackgroundabilityPolicyImpl : NSObject
@property (nonatomic, readonly, assign, getter=isBackgroundableByUserSettings) BOOL backgroundableByUserSettings;
@property (nonatomic, readonly, assign, getter=isPlayableInPictureInPictureByUserSettings) BOOL playableInPiPByUserSettings;
@end

// ===== YTBaseFeedController.h =====
@interface YTBaseFeedController : NSObject <YTResponder>
@end

// ===== YTBaseInnerTubeViewController.h =====
@interface YTBaseInnerTubeViewController : UIViewController <YTResponder>
@end

// ===== YTCaptionViewController.h =====
#import <UIKit/UIViewController.h>

@interface YTCaptionViewController : UIViewController
@end

// ===== YTCellController.h =====
@interface YTCellController : NSObject <YTResponder>
- (id <YTCollectionViewCellProtocol> *)cell;
- (id)entry;
@end

// ===== YTCoWatchWatchEndpointWrapperCommandHandler.h =====
#import <Foundation/NSObject.h>

@interface YTCoWatchWatchEndpointWrapperCommandHandler : NSObject
- (void)sendOriginalCommandWithNavigationEndpoint:(id)navigationEndpoint fromView:(id)view entry:(id)entry sender:(id)sender completionBlock:(id)completionBlock;
@end

// ===== YTColdConfig.h =====
#import <Foundation/NSObject.h>

@interface YTColdConfig : NSObject
- (float)frostedGlassLightingEffectIntensity;
@end

// ===== YTCollectionViewCell.h =====
@interface YTCollectionViewCell : UICollectionViewCell
@property (nonatomic, strong, readwrite) YTSlideForActionsView *slideForActionsView;
@end

// ===== YTCollectionViewCellProtocol.h =====
#import <Foundation/NSObject.h>

@protocol YTCollectionViewCellProtocol <NSObject>
@end

// ===== YTCollectionViewController.h =====
@interface YTCollectionViewController : YTMultiSizeViewController
@property (nonatomic, strong, readwrite) NSArray <YTSectionController *> *sectionControllers; // Normally YTServiceSectionController
- (YTSectionController *)sectionControllerAtIndexPath:(NSIndexPath *)indexPath;
@end

// ===== YTColor.h =====
#import <UIKit/UIColor.h>

@interface YTColor : UIColor
// Not available in YT v16.?
+ (instancetype)colorWithRGB:(unsigned int)rgb floatAlpha:(CGFloat)alpha;
+ (instancetype)white1;
+ (instancetype)white3;
+ (instancetype)black1;
+ (instancetype)black2;
+ (instancetype)black3;
+ (instancetype)blackPureAlpha0;
+ (instancetype)grey3Alpha70;
+ (instancetype)grey4Alpha60;
+ (instancetype)youTubeRed;
@end

// ===== YTColorPalette.h =====
#import <Foundation/NSObject.h>
#import <UIKit/UIKit.h>

// Deprecated, use YTCommonColorPalette
@interface YTColorPalette : NSObject
+ (instancetype)lightPalette;
+ (instancetype)darkPalette;
+ (instancetype)colorPaletteForPageStyle:(NSInteger)pageStyle;
- (NSInteger)pageStyle;
- (UIColor *)background1;
- (UIColor *)background2;
- (UIColor *)background3;
- (UIColor *)brandBackgroundSolid;
- (UIColor *)brandBackgroundPrimary;
- (UIColor *)brandBackgroundSecondary;
- (UIColor *)generalBackgroundA;
- (UIColor *)generalBackgroundB;
- (UIColor *)generalBackgroundC;
- (UIColor *)errorBackground;
- (UIColor *)textPrimary;
- (UIColor *)textSecondary;
- (UIColor *)textDisabled;
- (UIColor *)textPrimaryInverse;
- (UIColor *)callToAction;
- (UIColor *)iconActive;
- (UIColor *)iconActiveOther;
- (UIColor *)iconInactive;
- (UIColor *)iconDisabled;
- (UIColor *)badgeChipBackground;
- (UIColor *)buttonChipBackgroundHover;
- (UIColor *)touchResponse;
- (UIColor *)callToActionInverse;
- (UIColor *)brandIconActive;
- (UIColor *)brandIconInactive;
- (UIColor *)brandButtonBackground;
- (UIColor *)brandLinkText;
- (UIColor *)tenPercentLayer;
- (UIColor *)snackbarBackground;
- (UIColor *)themedBlue;
- (UIColor *)themedGreen;
- (UIColor *)staticBrandRed;
- (UIColor *)staticBrandWhite;
- (UIColor *)staticBrandBlack;
- (UIColor *)staticClearColor;
- (UIColor *)staticAdYellow;
- (UIColor *)staticGrey;
- (UIColor *)overlayBackgroundSolid;
- (UIColor *)overlayBackgroundHeavy;
- (UIColor *)overlayBackgroundMedium;
- (UIColor *)overlayBackgroundMediumLight;
- (UIColor *)overlayBackgroundLight;
- (UIColor *)overlayTextPrimary;
- (UIColor *)overlayTextSecondary;
- (UIColor *)overlayTextTertiary;
- (UIColor *)overlayIconActiveCallToAction;
- (UIColor *)overlayIconActiveOther;
- (UIColor *)overlayIconInactive;
- (UIColor *)overlayIconDisabled;
- (UIColor *)overlayFilledButtonActive;
- (UIColor *)overlayButtonSecondary;
- (UIColor *)overlayButtonPrimary;
- (UIColor *)overlayBackgroundBrand;
- (UIColor *)overlayBackgroundClear;
- (UIColor *)verifiedBadgeBackground;
- (UIColor *)themedOverlayBackground;
- (UIColor *)adIndicator;
@end

// ===== YTCommandResponderEvent.h =====
#import <UIKit/UIView.h>

@interface YTCommandResponderEvent : NSObject
+ (instancetype)eventWithCommand:(YTICommand *)command entry:(id)entry sendClick:(BOOL)sendClick firstResponder:(id)firstResponder;
+ (instancetype)eventWithCommand:(YTICommand *)command fromView:(UIView *)view displayTitle:(NSString *)displayTitle firstResponder:(id)firstResponder;
+ (instancetype)eventWithCommand:(YTICommand *)command fromView:(UIView *)view entry:(id)entry sendClick:(BOOL)sendClick firstResponder:(id)firstResponder;
- (void)send;
@end

// ===== YTCommonButton.h =====
#import <Foundation/NSObject.h>

@protocol YTCommonButton <NSObject>
@property (nonatomic, assign, readwrite) BOOL refreshRendererAfterPageStyling;
@property (nonatomic, assign, readwrite) CGFloat buttonImageTitlePadding;
@property (nonatomic, assign, readwrite) CGFloat minHitTargetSize;
@property (nonatomic, assign, readwrite) CGFloat verticalContentPadding;
@property (nonatomic, assign, readwrite) NSInteger buttonLayoutStyle;
- (void)setTitleTypeKind:(NSInteger)titleTypeKind;
- (void)setTitleTypeKind:(NSInteger)titleTypeKind typeVariant:(NSInteger)typeVariant;
@end

// ===== YTCommonColorPalette.h =====
#import <Foundation/NSObject.h>
#import <UIKit/UIKit.h>

// YouTube 17.19.2 and higher
@interface YTCommonColorPalette : NSObject
+ (instancetype)lightPalette;
+ (instancetype)darkPalette;
- (NSInteger)pageStyle;
- (UIColor *)background1;
- (UIColor *)background2;
- (UIColor *)background3;
- (UIColor *)staticBlue;
- (UIColor *)brandBackgroundSolid;
- (UIColor *)brandBackgroundPrimary;
- (UIColor *)brandBackgroundSecondary;
- (UIColor *)generalBackgroundA;
- (UIColor *)generalBackgroundB;
- (UIColor *)generalBackgroundC;
- (UIColor *)errorBackground;
- (UIColor *)textPrimary;
- (UIColor *)textSecondary;
- (UIColor *)textDisabled;
- (UIColor *)textPrimaryInverse;
- (UIColor *)callToAction;
- (UIColor *)iconActive;
- (UIColor *)iconActiveOther;
- (UIColor *)iconInactive;
- (UIColor *)iconDisabled;
- (UIColor *)badgeChipBackground;
- (UIColor *)buttonChipBackgroundHover;
- (UIColor *)touchResponse;
- (UIColor *)callToActionInverse;
- (UIColor *)brandIconActive;
- (UIColor *)brandIconInactive;
- (UIColor *)brandButtonBackground;
- (UIColor *)brandLinkText;
- (UIColor *)tenPercentLayer;
- (UIColor *)snackbarBackground;
- (UIColor *)themedBlue;
- (UIColor *)themedGreen;
- (UIColor *)staticBrandRed;
- (UIColor *)staticBrandWhite;
- (UIColor *)staticBrandBlack;
- (UIColor *)staticClearColor;
- (UIColor *)staticAdYellow;
- (UIColor *)staticGrey;
- (UIColor *)overlayBackgroundSolid;
- (UIColor *)overlayBackgroundHeavy;
- (UIColor *)overlayBackgroundMedium;
- (UIColor *)overlayBackgroundMediumLight;
- (UIColor *)overlayBackgroundLight;
- (UIColor *)overlayTextPrimary;
- (UIColor *)overlayTextSecondary;
- (UIColor *)overlayTextTertiary;
- (UIColor *)overlayIconActiveCallToAction;
- (UIColor *)overlayIconActiveOther;
- (UIColor *)overlayIconInactive;
- (UIColor *)overlayIconDisabled;
- (UIColor *)overlayFilledButtonActive;
- (UIColor *)overlayButtonSecondary;
- (UIColor *)overlayButtonPrimary;
- (UIColor *)overlayBackgroundBrand;
- (UIColor *)overlayBackgroundClear;
- (UIColor *)verifiedBadgeBackground;
- (UIColor *)themedOverlayBackground;
- (UIColor *)adIndicator;
- (UIColor *)errorIndicator; // 17.52.1+
- (UIColor *)baseBackground; // 17.52.1+
- (UIColor *)raisedBackground; // 17.52.1+
- (UIColor *)menuBackground; // 17.52.1+
- (UIColor *)invertedBackground; // 17.52.1+
- (UIColor *)additiveBackground; // 17.52.1+
- (UIColor *)outline; // 17.52.1+
@end

// ===== YTCommonUtils.h =====
#import <Foundation/NSObject.h>

@interface YTCommonUtils : NSObject
+ (BOOL)isIPhoneWithNotch; 
+ (BOOL)isIPad;
+ (BOOL)isSmallDevice; // Deprecated
+ (BOOL)isAppRunningInFullScreen;
+ (unsigned int)uniformRandomWithUpperBound:(unsigned int)upperBound;
+ (YTMainWindow *)mainWindow;
+ (NSBundle *)bundleForClass:(Class)cls; // Removed in YouTube 19.26.5
+ (NSBundle *)resourceBundleForModuleName:(NSString *)module appBundle:(NSBundle *)appBundle; // Removed in YouTube 19.30.2
+ (NSString *)hardwareModel; // Removed in YouTube 19.13.1
@end

// ===== YTContentVideoPlayerOverlayView.h =====
@interface YTContentVideoPlayerOverlayView : YTMainAppVideoPlayerOverlayView
@end

// ===== YTDefaultSheetController.h =====
@interface YTDefaultSheetController : NSObject <YTActionSheetDialogViewControllerDelegate, YTResponder>
@end

// ===== YTDefaultTypeStyle.h =====
#import <UIKit/UIKit.h>

@interface YTDefaultTypeStyle : NSObject
- (UIFont *)fontForFontRole:(NSInteger)role size:(CGFloat)size weight:(UIFontWeight)weight;
- (UIFont *)ytSansFontOfSize:(CGFloat)size weight:(UIFontWeight)weight;
- (UIFont *)fontOfSize:(CGFloat)size weight:(UIFontWeight)weight;
@end

// ===== YTELMContext.h =====
@interface YTELMContext : NSObject
- (instancetype)initWithResponder:(id <YTResponder>)responder;
- (id <YTResponder>)parentResponder;
@end

// ===== YTELMView.h =====
@interface YTELMView : ELMView <YTResponder>
- (instancetype)initWithFrame:(CGRect)frame elementRenderer:(YTIElementRenderer *)elementRenderer parentResponder:(id <YTResponder>)parentResponder;
- (instancetype)initWithFrame:(CGRect)frame elementRenderer:(YTIElementRenderer *)elementRenderer context:(YTELMContext *)parentResponder;
@end

// ===== YTEditResources.h =====
#import <UIKit/UIKit.h>

@interface YTEditResources : NSObject
+ (UIImage *)volumeControlsFeatureTabIconMuted:(BOOL)muted templateImage:(BOOL)templateImage;
@end

// ===== YTElementsCellController.h =====
@interface YTElementsCellController : YTInnerTubeCellController
- (id)elementEntry; // Usually YTIElementRenderer
@end

// ===== YTEngagementPanelContainerViewController.h =====
#import <UIKit/UIKit.h>

@interface YTEngagementPanelContainerViewController : UIViewController
@property (nonatomic, assign, readwrite, getter=isWatchLandscapeEngagementPanel) BOOL watchLandscapeEngagementPanel; // YouTube 20.08.3+
@property (nonatomic, assign, readwrite, getter=isLandscapeEngagementPanel) BOOL landscapeEngagementPanel; // Removed in YouTube 20.08.3
- (BOOL)isPeekingSupported;
@end

// ===== YTFeedSectionController.h =====
@interface YTFeedSectionController : YTBaseFeedController
@end

// ===== YTFontAttributes.h =====
#import <Foundation/NSObject.h>

@interface YTFontAttributes : NSObject
@end

// ===== YTFormat3CaptionViewController.h =====
@interface YTFormat3CaptionViewController : YTCaptionViewController
@end

// ===== YTFrostedGlassView.h =====
#import <UIKit/UIVisualEffectView.h>

@interface YTFrostedGlassView : UIView
+ (NSInteger)frostedGlassBlurEffectStyle;
@property (nonatomic, strong, readwrite) UIVisualEffectView *blurEffectView;
@property (nonatomic, strong, readwrite) UIView *overlayView;
@property (nonatomic, assign, readwrite) CGFloat cornerRadius;
- (instancetype)initWithBlurEffectStyle:(NSInteger)style;
- (instancetype)initWithBlurEffectStyle:(NSInteger)style alpha:(CGFloat)alpha;
- (instancetype)initWithFallbackEffect;
- (void)setOverlayColor:(UIColor *)color;
- (void)maybeApplyToView:(UIView *)view;
@end

// ===== YTFullscreenEngagementActionBarButtonRenderer.h =====
#import <Foundation/NSObject.h>

@interface YTFullscreenEngagementActionBarButtonRenderer : NSObject
- (BOOL)isLikeButton;
- (BOOL)isDislikeButton;
@end

// ===== YTFullscreenEngagementActionBarButtonView.h =====
#import "Block.h"

@interface YTFullscreenEngagementActionBarButtonView : UIView
@property (nonatomic, assign, readwrite, getter=isToggled) BOOL toggled;
@property (nonatomic, strong, readwrite) YTIFormattedStringLabel *label;
@end

// ===== YTGlassContainerView.h =====
#import <UIKit/UIKit.h>

@interface YTGlassContainerView : UIView
@end

// ===== YTGlobalConfig.h =====
#import <Foundation/NSObject.h>

@interface YTGlobalConfig : NSObject
@end

// ===== YTGridBaseView.h =====
#import <UIKit/UIView.h>

@interface YTGridBaseView : UIView
@end

// ===== YTGridVideoNode.h =====
@interface YTGridVideoNode : YTVideoNode
@end

// ===== YTGridVideoView.h =====
@interface YTGridVideoView : YTGridBaseView
- (YTQTMButton *)swipeToRevealButton;
@end

// ===== YTHUDMessage.h =====
#import <UIKit/UIKit.h>

@interface YTHUDMessage : GOOHUDMessage
@property (nonatomic, readwrite, strong) UIView *icon;
@end

// ===== YTHUDSnackbarMessage.h =====
@interface YTHUDSnackbarMessage : GOOHUDMessage
@end

// ===== YTHeaderContentComboViewController.h =====
@interface YTHeaderContentComboViewController : YTStyledViewController
@end

// ===== YTHeaderViewController.h =====
#import <UIKit/UIViewController.h>

@interface YTHeaderViewController : UIViewController
- (BOOL)isTopLevelPage;
@end

// ===== YTHotConfig.h =====
@interface YTHotConfig : NSObject
@property (atomic, strong, readwrite) YTIHotConfigGroup *hotConfigGroup;
- (YTIIosMediaHotConfig *)mediaHotConfig;
- (YTIHamplayerHotConfig *)hamplayerHotConfig;
- (BOOL)iosReleasePipControllerOnMain;
@end

// ===== YTIAccessibilityData.h =====
@interface YTIAccessibilityData : GPBMessage
@property (nonatomic, copy, readwrite) NSString *label;
@end

// ===== YTIAccessibilitySupportedDatas.h =====
@interface YTIAccessibilitySupportedDatas : GPBMessage
@property (nonatomic, strong, readwrite) YTIAccessibilityData *accessibilityData;
@end

// ===== YTIAdLoggingDataContainer.h =====
@interface YTIAdLoggingDataContainer : GPBMessage
@property (nonatomic, strong, readwrite) YTIAdSlotLoggingData *adSlotLoggingData;
@end

// ===== YTIAdSlotLoggingData.h =====
@interface YTIAdSlotLoggingData : GPBMessage
@property (nonatomic, strong, readwrite) YTISlotData *slotData;
@end

// ===== YTIAppDeepLinkEndpoint.h =====
@interface YTIAppDeepLinkEndpoint : GPBMessage
@property (nonatomic, copy, readwrite) NSString *appId;
@property (nonatomic, copy, readwrite) NSString *deepLink;
@property (nonatomic, strong, readwrite) YTICommand *fallbackCommand;
@end

// ===== YTIAppDeepLinkEndpointRoot.h =====
@interface YTIAppDeepLinkEndpointRoot : GPBRootObject
+ (GPBExtensionDescriptor *)appDeepLinkEndpoint;
@end

// ===== YTIAudioTrack.h =====
@interface YTIAudioTrack : GPBMessage
@property (nonatomic, copy, readwrite) NSString *displayName;
@property (nonatomic, copy, readwrite) NSString *id_p;
@property (nonatomic, assign, readwrite) BOOL audioIsDefault;
@end

// ===== YTIBrowseEndpoint.h =====
@interface YTIBrowseEndpoint : GPBMessage
@property (nonatomic, copy, readwrite) NSString *browseId;
@property (nonatomic, copy, readwrite) NSString *params;
@property (nonatomic, copy, readwrite) NSString *canonicalBaseURL;
@end

// ===== YTIBrowseRequest.h =====
@interface YTIBrowseRequest : GPBMessage
+ (NSString *)browseIDForExploreTab;
+ (NSString *)browseIDForAccountTab;
+ (NSString *)browseIDForActivityTab;
+ (NSString *)browseIDForHomeTab;
+ (NSString *)browseIDForLibraryTab;
+ (NSString *)browseIDForTrendingTab;
+ (NSString *)browseIDForSubscriptionsTab;
+ (NSString *)browseIDForWhatToWatch;
@end

// ===== YTIButtonRenderer.h =====
typedef enum : int {
    SIZE_DEFAULT = 1,
} YTIButtonRenderer_Size;

typedef enum : int {
    STYLE_UNKNOWN = 0,
    STYLE_DEFAULT = 1,
    STYLE_PRIMARY = 2,
    STYLE_DESTRUCTIVE = 3,
    STYLE_DARK = 4,
    STYLE_LIGHT = 5,
    STYLE_PAYMENT = 6,
    STYLE_TEXT = 7,
    STYLE_OPACITY = 8,
    STYLE_ALERT_ERROR = 9,
    STYLE_ALERT_INFO = 10,
    STYLE_ALERT_SUCCESS = 11,
    STYLE_ALERT_WARN = 12,
    STYLE_BLUE_TEXT = 13,
    STYLE_BRAND = 14,
    STYLE_LIGHT_TEXT = 15,
    STYLE_RED_TEXT = 16,
    STYLE_BLACK = 17,
    STYLE_WHITE_WITH_BORDER = 18,
    STYLE_COMPACT_GRAY = 19,
    STYLE_SUGGESTIVE = 20,
    STYLE_WHITE_TRANSLUCENT = 21,
    STYLE_DARK_ON_BLACK = 22,
    STYLE_BLUE_TEXT_WITH_INVERSE_THEME = 23,
    STYLE_VISIBLY_DISABLED = 24,
    STYLE_INACTIVE_OUTLINE = 25,
    STYLE_DARK_ON_WHITE = 26,
    STYLE_THEMED_TEXT = 28,
    STYLE_COUNT = 29,
    STYLE_OVERLAY = 30,
    STYLE_OUTLINE = 31,
    STYLE_CALL_TO_ACTION_FILLED = 33,
    STYLE_BLACK_OUTLINE = 34,
    STYLE_BLACK_FILLED = 35,
    STYLE_CTA_LOW_EMPHASIS_OUTLINE = 36,
    STYLE_ORANGE = 37,
    STYLE_WHITE_TRANSLUCENT_NO_OUTLINE = 38,
    STYLE_MONO_TONAL = 39,
    STYLE_MONO_TONAL_OVERLAY = 40,
    STYLE_MONO_FILLED_OVERLAY = 41,
    STYLE_MONO_FILLED = 42,
    STYLE_MONO_OUTLINE = 43,
    STYLE_MONO_TEXT = 44,
} YTIButtonRenderer_Style;

@interface YTIButtonRenderer : NSObject
@property (nonatomic, strong, readwrite) YTICommand *command;
@property (nonatomic, strong, readwrite) YTIIcon *icon;
@property (nonatomic, strong, readwrite) YTICommand *navigationEndpoint;
@property (nonatomic, strong, readwrite) YTICommand *serviceEndpoint;
@property (nonatomic, copy, readwrite) NSString *targetId;
@property (nonatomic, strong, readwrite) YTIFormattedString *text;
@property (nonatomic, copy, readwrite) NSString *tooltip;
@property (nonatomic, assign, readwrite) YTIButtonRenderer_Size size;
@property (nonatomic, assign, readwrite) YTIButtonRenderer_Style style;
@property (nonatomic, assign, readwrite) BOOL isDisabled;
@end

// ===== YTIButtonSupportedRenderers.h =====
@interface YTIButtonSupportedRenderers : NSObject
@property (nonatomic, strong, readwrite) YTIButtonRenderer *buttonRenderer;
@property (nonatomic, strong, readwrite) YTILikeButtonRenderer *likeButtonRenderer;
@property (nonatomic, strong, readwrite) YTIToggleButtonRenderer *toggleButtonRenderer;
@end

// ===== YTIChapterRenderer.h =====
@interface YTIChapterRenderer : GPBMessage
@property (nonatomic, readwrite, strong) YTIFormattedString *title;
@property (nonatomic, readwrite, assign) int timeRangeStartMillis;
@end

// ===== YTIClientInfo.h =====
@interface YTIClientInfo : GPBMessage
@property (nonatomic, readwrite, assign) BOOL crackedHl;
@property (nonatomic, readwrite, assign) BOOL isInternal;
@property (nonatomic, readwrite, assign) int androidSdkVersion;
@property (nonatomic, readwrite, assign) int clientName;
@property (nonatomic, readwrite, assign) int connectionType;
@property (nonatomic, readwrite, assign) int effectiveConnectionType;
@property (nonatomic, readwrite, assign) int platform;
@property (nonatomic, readwrite, assign) int platformDetail;
@property (nonatomic, readwrite, assign) int playerType;
@property (nonatomic, readwrite, assign) int releaseYear;
@property (nonatomic, readwrite, assign) int theme;
@property (nonatomic, readwrite, assign) NSInteger encodedHacks;
@property (nonatomic, readwrite, assign) NSInteger memoryTotalKbytes;
@property (nonatomic, readwrite, copy) NSString *clientVersion;
@property (nonatomic, readwrite, copy) NSString *deviceBrand;
@property (nonatomic, readwrite, copy) NSString *deviceId;
@property (nonatomic, readwrite, copy) NSString *deviceMake;
@property (nonatomic, readwrite, copy) NSString *deviceModel;
@property (nonatomic, readwrite, copy) NSString *geo;
@property (nonatomic, readwrite, copy) NSString *gl;
@property (nonatomic, readwrite, copy) NSString *hl;
@property (nonatomic, readwrite, copy) NSString *originalURL;
@property (nonatomic, readwrite, copy) NSString *osName;
@property (nonatomic, readwrite, copy) NSString *osVersion;
@property (nonatomic, readwrite, copy) NSString *projectId;
@property (nonatomic, readwrite, copy) NSString *rawDeviceId;
@property (nonatomic, readwrite, copy) NSString *timeZone;
@property (nonatomic, readwrite, copy) NSString *userAgent;
@property (nonatomic, readwrite, copy) NSString *visitorData;
@end

// ===== YTICoWatchWatchEndpointWrapperCommand.h =====
@interface YTICoWatchWatchEndpointWrapperCommand : GPBMessage
+ (GPBExtensionDescriptor *)coWatchWatchEndpointWrapperCommand;
@property (nonatomic, strong, readwrite) YTICommand *watchEndpoint;
@end

// ===== YTICoWatchWatchEndpointWrapperCommandRoot.h =====
@interface YTICoWatchWatchEndpointWrapperCommandRoot : GPBRootObject
@end

// ===== YTIColorInfo.h =====
#import <Foundation/NSObject.h>

@interface YTIColorInfo : NSObject
@property (nonatomic, assign, readwrite) int transferCharacteristics;
@end

// ===== YTICommand.h =====
@interface YTICommand : GPBMessage
@property (nonatomic, copy, readwrite) NSData *clickTrackingParams;
@property (nonatomic, readwrite, strong) YTIReelWatchEndpoint *reelWatchEndpoint;
@property (nonatomic, readwrite, strong) YTIWatchEndpoint *watchEndpoint;
@property (nonatomic, readwrite, strong) YTIBrowseEndpoint *browseEndpoint;
@property (nonatomic, readwrite, strong) YTIUrlEndpoint *URLEndpoint;
@property (nonatomic, readwrite, strong) YTINavigationEndpointInteractionLoggingExtension *interactionLoggingExtension;
+ (instancetype)message;
+ (instancetype)browseNavigationEndpointWithBrowseID:(NSString *)browseID;
+ (instancetype)browseNavigationEndpointWithChannelID:(NSString *)channelID;
+ (instancetype)signInNavigationEndpoint;
+ (instancetype)watchNavigationEndpointWithVideoID:(NSString *)videoID;
+ (instancetype)watchNavigationEndpointWithPlaylistID:(NSString *)playlistID videoID:(NSString *)videoID index:(NSUInteger)index watchNextToken:(id)watchNextToken;
+ (instancetype)whatToWatchNavigationEndpoint;
- (YTICommandExecutorCommand *)yt_commandExecutorCommand;
- (YTIShowEngagementPanelEndpoint *)yt_showEngagementPanelEndpoint;
- (BOOL)hasActiveOnlineOrOfflineWatchEndpoint;
@end

// ===== YTICommandExecutorCommand.h =====
@class YTICommand;

@interface YTICommandExecutorCommand : GPBMessage
@property (nonatomic, strong, readwrite) NSMutableArray <YTICommand *> *commandsArray;
@end

// ===== YTICommentsResponse.h =====
@interface YTICommentsResponse : GPBMessage
@property (nonatomic, strong, readwrite) GPBMessage *contents;
- (NSArray *)sectionRenderers;
@end

// ===== YTICompactLinkRenderer.h =====
@interface YTICompactLinkRenderer : GPBMessage
@property (nonatomic, strong, readwrite) YTIIcon *icon;
@end

// ===== YTICompactVideoRenderer.h =====
@interface YTICompactVideoRenderer : GPBMessage <YTRendererForOfflineVideo>
@property (nonatomic, assign, readwrite) NSString *videoId; // readonly at runtime
@property (nonatomic, assign, readwrite) NSArray <YTIRenderer *> *endSwipeContentsArray; // readonly at runtime
@property (nonatomic, assign, readwrite) YTICommand *navigationEndpoint; // readonly at runtime
@property (nonatomic, strong, readwrite) YTICommand *tappedAction;
@end

// ===== YTIElementLoggingContainer.h =====
@interface YTIElementLoggingContainer : GPBMessage
@property (nonatomic, strong, readwrite) ELMPBElement *element;
@end

// ===== YTIElementRenderer.h =====
@interface YTIElementRenderer : GPBMessage
@property (nonatomic, strong, readwrite) YTIElementRendererCompatibilityOptions *compatibilityOptions;
@property (nonatomic, assign, readwrite) BOOL hasCompatibilityOptions;
@property (nonatomic, assign, readwrite, setter=yt_setIsRemovedByDismissal:) BOOL yt_isRemovedByDismissal;
@property (nonatomic, copy, readwrite) NSData *trackingParams;
@property (nonatomic, copy, readwrite) NSData *elementData;
@end

// ===== YTIElementRendererCompatibilityOptions.h =====
@interface YTIElementRendererCompatibilityOptions : GPBMessage
@property (nonatomic, strong, readwrite) YTIAdLoggingDataContainer *adLoggingData;
@property (nonatomic, assign, readwrite) BOOL hasAdLoggingData;
- (YTIMenuItemSupportedRenderersElementRendererCompatibilityOptionsExtension *)elementsRendererMenuItemExtension;
@end

// ===== YTIEmbeddedFileGroupSchema.h =====
@interface YTIEmbeddedFileGroupSchema : GPBMessage
@property (nonatomic, strong, readwrite) NSMutableArray <ICNClientFileGroup *> *filegroupsArray;
@end

// ===== YTIEngagementPanelIdentifier.h =====
@interface YTIEngagementPanelIdentifier : GPBMessage
@property (nonatomic, copy, readwrite) NSString *tag;
@property (nonatomic, assign, readwrite) int surface;
@end

// ===== YTIFormatStream.h =====
@interface YTIFormatStream : NSObject
@property (nonatomic, strong, readwrite) YTIColorInfo *colorInfo;
@property (nonatomic, copy, readwrite) NSString *URL;
@property (nonatomic, copy, readwrite) NSString *qualityLabel;
@end

// ===== YTIFormattedString.h =====
@interface YTIFormattedString : GPBMessage
+ (instancetype)formattedStringWithString:(NSString *)string;
@property (nonatomic, strong, readwrite) NSMutableArray <YTIStringRun *> *runsArray;
@property (nonatomic, strong, readwrite) YTIFormattedStringSupportedAccessibilityDatas *accessibility;
- (NSString *)stringWithFormattingRemoved;
@end

// ===== YTIFormattedStringLabel.h =====
#import <UIKit/UIKit.h>

@interface YTIFormattedStringLabel : UILabel
@property (nonatomic, copy, readwrite) NSAttributedString *attributedText;
- (void)setFormattedString:(YTIFormattedString *)string;
@end

// ===== YTIFormattedStringSupportedAccessibilityDatas.h =====
@interface YTIFormattedStringSupportedAccessibilityDatas : GPBMessage
@property (nonatomic, strong, readwrite) YTIAccessibilityData *accessibilityData;
@end

// ===== YTIGuideResponse.h =====
@interface YTIGuideResponse : NSObject
- (NSMutableArray <YTIGuideResponseSupportedRenderers *> *)itemsArray;
@end

// ===== YTIGuideResponseSupportedRenderers.h =====
@interface YTIGuideResponseSupportedRenderers : NSObject
- (YTIPivotBarRenderer *)pivotBarRenderer;
@end

// ===== YTIHamplayerABRConfig.h =====
#import <Foundation/NSObject.h>

@interface YTIHamplayerABRConfig : NSObject
@property (nonatomic, assign, readwrite) BOOL preferSoftwareHdrOverHardwareSdr; // Removed in 19.22.3
@end

// ===== YTIHamplayerConfig.h =====
@interface YTIHamplayerConfig : NSObject
@property (nonatomic, assign, readwrite) HAMPlayerRenderViewType renderViewType;
@property (nonatomic, assign, readwrite) BOOL useSbdlRenderView;
@property (nonatomic, assign, readwrite) BOOL useResolutionForHfrHdFormatFilter;
@property (nonatomic, assign, readwrite) BOOL disableHfrHdFormatFilter;
@property (nonatomic, assign, readwrite) BOOL disableResolveOverlappingQualitiesByCodec;
@property (nonatomic, strong, readwrite) YTIHamplayerStreamFilter *streamFilter;
@property (nonatomic, strong, readwrite) YTIHamplayerABRConfig *videoAbrConfig;
@property (nonatomic, strong, readwrite) YTIHamplayerSBARAudioTrackRendererConfig *sbarAudioTrackRenderer;
@end

// ===== YTIHamplayerHotConfig.h =====
#import <Foundation/NSObject.h>

@interface YTIHamplayerHotConfig : NSObject
@property (nonatomic, assign, readwrite) HAMPlayerRenderViewType renderViewType;
@end

// ===== YTIHamplayerSABRAudioTrackRendererConfig.h =====
@interface YTIHamplayerSBARAudioTrackRendererConfig : GPBMessage
@end

// ===== YTIHamplayerSoftwareStreamFilter.h =====
#import <Foundation/NSObject.h>

@interface YTIHamplayerSoftwareStreamFilter : NSObject
@property (nonatomic, assign, readwrite) int maxArea;
@property (nonatomic, assign, readwrite) int maxFps;
@end

// ===== YTIHamplayerStreamFilter.h =====
@interface YTIHamplayerStreamFilter : NSObject
@property (nonatomic, strong, readwrite) YTIHamplayerSoftwareStreamFilter *av1;
@property (nonatomic, strong, readwrite) YTIHamplayerSoftwareStreamFilter *vp9;
@property (nonatomic, assign, readwrite) BOOL enableVideoCodecSplicing;
@end

// ===== YTIHorizontalListRenderer.h =====
@interface YTIHorizontalListRenderer : GPBMessage
@property (nonatomic, strong, readwrite) NSMutableArray <YTIHorizontalListSupportedRenderers *> *itemsArray;
@end

// ===== YTIHorizontalListSupportedRenderers.h =====
@interface YTIHorizontalListSupportedRenderers : GPBMessage
@property (nonatomic, strong, readwrite) YTIElementRenderer *elementRenderer;
@end

// ===== YTIHotConfigGroup.h =====
@interface YTIHotConfigGroup : NSObject
@property (nonatomic, strong, readwrite) YTIMediaHotConfig *mediaHotConfig;
@end

// ===== YTIIcon.h =====
#import <UIKit/UIImage.h>

@interface YTIIcon : GPBMessage
@property (nonatomic, assign, readwrite) YTIcon iconType;
- (UIImage *)iconImageWithColor:(UIColor *)color;
- (UIImage *)iconImageWithSelected:(BOOL)selected;
@end

// ===== YTIInlinePlaybackRenderer.h =====
@interface YTIInlinePlaybackRenderer : GPBMessage
@property (nonatomic, copy, readwrite) NSString *videoId;
@end

// ===== YTIInnerTubeContext.h =====
@interface YTIInnerTubeContext : GPBMessage
@property (nonatomic, readwrite, strong) YTIClientInfo *client;
@end

// ===== YTIInsertItemSectionContentOperation.h =====
@interface YTIInsertItemSectionContentOperation : GPBMessage
@property (nonatomic, strong, readwrite) NSMutableArray <YTIItemSectionSupportedRenderers *> *contentsArray;
@end

// ===== YTIIosMediaHotConfig.h =====
#import <Foundation/NSObject.h>

@interface YTIIosMediaHotConfig : NSObject
@property (nonatomic, assign, readwrite) BOOL enablePictureInPicture;
@property (nonatomic, assign, readwrite) BOOL enablePipForNonBackgroundableContent;
@property (nonatomic, assign, readwrite) BOOL enablePipForNonPremiumUsers;
@end

// ===== YTIIosOnesieHotConfig.h =====
#import <Foundation/NSObject.h>

@interface YTIIosOnesieHotConfig : NSObject
@property (nonatomic, assign, readwrite) BOOL prepareVideoDecoder;
@end

// ===== YTIIosSystemShareEndpoint.h =====
@interface YTIIosSystemShareEndpoint : GPBMessage
@property (nonatomic, copy, readwrite) NSString *shareString;
@property (nonatomic, copy, readwrite) NSString *shareSubject;
@property (nonatomic, copy, readwrite) NSString *shareURL;
@property (nonatomic, strong, readwrite) YTIFormattedString *shareAttributedString;
@property (nonatomic, strong, readwrite) YTIThumbnailDetails *shareImage;
+ (GPBExtensionDescriptor *)iosSystemShareEndpoint;
@end

// ===== YTIIosSystemShareEndpointRoot.h =====
@interface YTIIosSystemShareEndpointRoot : GPBRootObject
@end

// ===== YTIItemSectionRenderer.h =====
@interface YTIItemSectionRenderer : GPBMessage
@property (nonatomic, strong, readwrite) NSMutableArray <YTIItemSectionSupportedRenderers *> *contentsArray;
@end

// ===== YTIItemSectionSupportedRenderers.h =====
@interface YTIItemSectionSupportedRenderers : GPBMessage
@property (nonatomic, strong, readwrite) YTIElementRenderer *elementRenderer;
@property (nonatomic, assign, readwrite) BOOL hasPromotedVideoRenderer;
@property (nonatomic, assign, readwrite) BOOL hasPromotedVideoInlineMutedRenderer;
@property (nonatomic, assign, readwrite) BOOL hasCompactPromotedVideoRenderer;
@end

// ===== YTILikeButtonRenderer.h =====
@interface YTILikeButtonRenderer : NSObject
@property (nonatomic, strong, readwrite) YTILikeTarget *target;
@property (nonatomic, strong, readwrite) YTIFormattedString *likeCountText;
@property (nonatomic, strong, readwrite) YTIFormattedString *likeCountWithLikeText;
@property (nonatomic, strong, readwrite) YTIFormattedString *likeCountWithUnlikeText;
@property (nonatomic, strong, readwrite) YTIFormattedString *dislikeCountText;
@property (nonatomic, strong, readwrite) YTIFormattedString *dislikeCountWithDislikeText;
@property (nonatomic, strong, readwrite) YTIFormattedString *dislikeCountWithUndislikeText;
@property (nonatomic, assign, readwrite) BOOL hasLikeCountText;
@property (nonatomic, assign, readwrite) BOOL hasLikeCountWithLikeText;
@property (nonatomic, assign, readwrite) BOOL hasLikeCountWithUnlikeText;
@property (nonatomic, assign, readwrite) BOOL hasDislikeCountText;
@property (nonatomic, assign, readwrite) BOOL hasDislikeCountWithDislikeText;
@property (nonatomic, assign, readwrite) BOOL hasDislikeCountWithUndislikeText;
@property (nonatomic, assign, readwrite) BOOL likesAllowed;
@property (nonatomic, assign, readwrite) YTLikeStatus likeStatus;
@property (nonatomic, assign, readwrite) int likeCount;
@property (nonatomic, assign, readwrite) int dislikeCount;
@end

// ===== YTILikeButtonSupportedRenderers.h =====
@interface YTILikeButtonSupportedRenderers : GPBMessage
@property (nonatomic, strong, readwrite) YTILikeButtonRenderer *likeButtonRenderer;
@end

// ===== YTILikeTarget.h =====
#import <Foundation/NSObject.h>

@interface YTILikeTarget : NSObject
@property (nonatomic, copy, readwrite) NSString *videoId;
@end

// ===== YTILoggingURLRoot.h =====
@interface YTILoggingURLRoot : GPBMessage
+ (GPBExtensionRegistry *)extensionRegistry;
@end

// ===== YTIMediaCommonConfig.h =====
#import <Foundation/NSObject.h>

@interface YTIMediaCommonConfig : NSObject
@property (nonatomic, assign, readwrite) BOOL useServerDrivenAbr;
@end

// ===== YTIMediaHotConfig.h =====
@interface YTIMediaHotConfig : NSObject
@property (nonatomic, strong, readwrite) YTIIosMediaHotConfig *iosMediaHotConfig;
@property (nonatomic, strong, readwrite) YTIMediaQualitySettingsHotConfig *mediaQualitySettingsHotConfig;
@end

// ===== YTIMediaQualitySettingsHotConfig.h =====
#import <Foundation/NSObject.h>

@interface YTIMediaQualitySettingsHotConfig : NSObject
@property (nonatomic, assign, readwrite) BOOL enablePersistentVideoQualitySettings;
@end

// ===== YTIMenuConditionalServiceItemRenderer.h =====
@interface YTIMenuConditionalServiceItemRenderer : GPBMessage
@property (nonatomic, strong, readwrite) YTIIcon *icon;
@property (nonatomic, assign, readwrite) BOOL hasIcon;
@property (nonatomic, strong, readwrite) YTIIcon *secondaryIcon;
@property (nonatomic, assign, readwrite) BOOL hasSecondaryIcon;
@property (nonatomic, strong, readwrite) YTICommand *serviceEndpoint;
@property (nonatomic, assign, readwrite) BOOL hasServiceEndpoint;
@property (nonatomic, assign, readwrite) int visibilityConditionType;
@property (nonatomic, assign, readwrite) BOOL hasVisibilityConditionType;
@property (nonatomic, strong, readwrite) YTIFormattedString *text;
@property (nonatomic, assign, readwrite) BOOL hasText;
@end

// ===== YTIMenuItemSupportedRenderers.h =====
@interface YTIMenuItemSupportedRenderers : GPBMessage
@property (nonatomic, strong, readwrite) YTIElementRenderer *elementRenderer;
@property (nonatomic, strong, readwrite) YTIMenuNavigationItemRenderer *menuNavigationItemRenderer;
@property (nonatomic, strong, readwrite) YTIMenuServiceItemRenderer *menuServiceItemRenderer;
@end

// ===== YTIMenuItemSupportedRenderersElementRendererCompatibilityOptionsExtension.h =====
@interface YTIMenuItemSupportedRenderersElementRendererCompatibilityOptionsExtension : GPBMessage
@property (nonatomic, copy, readwrite) NSString *menuItemIdentifier;
@end

// ===== YTIMenuNavigationItemRenderer.h =====
@interface YTIMenuNavigationItemRenderer : GPBMessage
@property (nonatomic, strong, readwrite) YTIIcon *icon;
@property (nonatomic, assign, readwrite) BOOL hasIcon;
@property (nonatomic, strong, readwrite) YTIFormattedString *text;
@property (nonatomic, assign, readwrite) BOOL hasText;
@property (nonatomic, copy, readwrite) NSString *menuItemIdentifier;
@property (nonatomic, strong, readwrite) YTICommand *navigationEndpoint;
@end

// ===== YTIMenuRenderer.h =====
@interface YTIMenuRenderer : GPBMessage
+ (instancetype)menuRendererWithMenuItemSupportedRenderer:(YTIMenuItemSupportedRenderers *)menuItemSupportedRenderer;
@property (nonatomic, strong, readwrite) NSMutableArray <YTIMenuItemSupportedRenderers *> *itemsArray;
@end

// ===== YTIMenuRendererRoot.h =====
@interface YTIMenuRendererRoot : GPBRootObject
+ (GPBExtensionDescriptor *)menuRenderer;
@end

// ===== YTIMenuServiceItemRenderer.h =====
@interface YTIMenuServiceItemRenderer : GPBMessage
@property (nonatomic, strong, readwrite) YTIIcon *icon;
@property (nonatomic, assign, readwrite) BOOL hasIcon;
@property (nonatomic, strong, readwrite) YTIFormattedString *text;
@property (nonatomic, assign, readwrite) BOOL hasText;
@property (nonatomic, strong, readwrite) YTICommand *serviceEndpoint;
@end

// ===== YTIMenuSupportedRenderers.h =====
@interface YTIMenuSupportedRenderers : GPBMessage
@property (nonatomic, strong, readwrite) YTIMenuRenderer *menuRenderer;
@end

// ===== YTIModalClientThrottlingRules.h =====
@interface YTIModalClientThrottlingRules : GPBMessage
@property (nonatomic, readwrite, assign) BOOL oncePerTimeWindow;
@property (nonatomic, readwrite, assign) BOOL throttledAfterRecentSignIn;
@end

// ===== YTIModularPlayerBarModel.h =====
@interface YTIModularPlayerBarModel : GPBMessage
@property (nonatomic, strong, readwrite) YTIPlayerBarPlayingState *playingState;
@end

// ===== YTINavigationEndpointInteractionLoggingExtension.h =====
@interface YTINavigationEndpointInteractionLoggingExtension : GPBMessage
@end

// ===== YTIOfflinePromoRenderer.h =====
#import <Foundation/NSObject.h>

@interface YTIOfflinePromoRenderer : NSObject
@end

// ===== YTIOfflineabilityRenderer.h =====
#import <Foundation/NSObject.h>

@interface YTIOfflineabilityRenderer : NSObject
@end

// ===== YTIOfflineabilitySupportedRenderers.h =====
@interface YTIOfflineabilitySupportedRenderers : NSObject
@property (nonatomic, strong, readwrite) YTIOfflinePromoRenderer *offlinePromoRenderer;
@property (nonatomic, strong, readwrite) YTIOfflineabilityRenderer *offlineabilityRenderer;
@property (nonatomic, strong, readwrite) YTIButtonRenderer *buttonRenderer;
- (int)rendererOneOfCase;
@end

// ===== YTIOnesieHotConfig.h =====
@interface YTIOnesieHotConfig : NSObject
@property (nonatomic, strong, readwrite) YTIIosOnesieHotConfig *iosConfig;
@end

// ===== YTIOpenElementsScreenCommand.h =====
#import <Foundation/Foundation.h>

@interface YTIOpenElementsScreenCommand : NSObject
- (id)element;
- (void)setForceDarkTheme:(BOOL)forceDarkTheme;
@end

@interface YTIOpenElementsScreenCommandElement : NSObject
- (id)data;
@end

// ===== YTIPanelContentRenderer.h =====
@interface YTIPanelContentRenderer : GPBMessage
@property (nonatomic, readwrite, strong) NSMutableArray <YTIRenderer *> *legacyContentsListArray;
@end

// ===== YTIPaygatedQualityDetails.h =====
@interface YTIPaygatedQualityDetails : GPBMessage
@property (nonatomic, strong, readwrite) YTICommand *endpoint;
@end

// ===== YTIPictureInPictureRendererRoot.h =====
#import <Foundation/NSObject.h>

@interface YTIPictureInPictureRendererRoot : NSObject
+ (id)pictureInPictureRenderer;
@end

// ===== YTIPivotBarIconOnlyItemRenderer.h =====
@interface YTIPivotBarIconOnlyItemRenderer : GPBMessage
@property (nonatomic, copy, readwrite) NSString *pivotIdentifier;
@property (nonatomic, strong, readwrite) YTIIcon *icon;
@end

// ===== YTIPivotBarItemRenderer.h =====
@interface YTIPivotBarItemRenderer : GPBMessage
@property (nonatomic, copy, readwrite) NSString *pivotIdentifier;
@property (nonatomic, copy, readwrite) NSString *targetId;
@property (nonatomic, strong, readwrite) YTICommand *navigationEndpoint;
@property (nonatomic, strong, readwrite) YTICommand *onLongPress;
@property (nonatomic, strong, readwrite) YTIIcon *icon;
@property (nonatomic, strong, readwrite) YTIThumbnailDetails *thumbnail;
- (int)imageOneOfCase;
@end

// ===== YTIPivotBarRenderer.h =====
@interface YTIPivotBarRenderer : NSObject
+ (YTIPivotBarSupportedRenderers *)pivotSupportedRenderersWithBrowseId:(NSString *)browseId title:(NSString *)title iconType:(int)iconType;
- (NSMutableArray <YTIPivotBarSupportedRenderers *> *)itemsArray;
@end

// ===== YTIPivotBarSupportedRenderers.h =====
@interface YTIPivotBarSupportedRenderers : NSObject
- (YTIPivotBarItemRenderer *)pivotBarItemRenderer;
- (YTIPivotBarIconOnlyItemRenderer *)pivotBarIconOnlyItemRenderer;
@end

// ===== YTIPlayerBarDecorationModel.h =====
@interface YTIPlayerBarDecorationModel : GPBMessage
@property (nonatomic, strong, readwrite) YTIPlayerBarDecorationStyle *style;
@property (nonatomic, strong, readwrite) YTIPlayerBarPlayingState *playingState;
@end

// ===== YTIPlayerBarDecorationStyle.h =====
@interface YTIPlayerBarDecorationStyle : GPBMessage
@property (nonatomic, strong, readwrite) YTIPlayerBarGradientColor *gradientColor;
@end

// ===== YTIPlayerBarGradientColor.h =====
typedef NS_OPTIONS(int, YTIPlayerBarGradientColorPlayedProgressType) {
    GRADIENT_COLOR_TYPE_UNKNOWN = 0,
    GRADIENT_COLOR_TYPE_ON_PLAYED_PROGRESS = 1,
    GRADIENT_COLOR_TYPE_ON_FULL_PLAYER_BAR = 2,
};

@interface YTIPlayerBarGradientColor : GPBMessage
@property (nonatomic, assign, readwrite) YTIPlayerBarGradientColorPlayedProgressType playedProgressType;
@end

// ===== YTIPlayerBarPlayingState.h =====
typedef NS_OPTIONS(int, YTIPlayerBarPlayingStateMode) {
    PLAYER_BAR_MODE_UNKNOWN = 0,
    PLAYER_BAR_MODE_VIDEO = 1,
    PLAYER_BAR_MODE_LIVE = 2,
    PLAYER_BAR_MODE_LIVE_VDR = 3,
    PLAYER_BAR_MODE_AD = 4,
    PLAYER_BAR_MODE_TRAILER = 5,
    PLAYER_BAR_MODE_PRE_INTERSTITIAL_VIDEO = 6,
    PLAYER_BAR_MODE_POST_INTERSTITIAL_VIDEO = 7,
    PLAYER_BAR_MODE_SHORTS = 8,
    PLAYER_BAR_MODE_IMMERSIVE_LIVE = 9,
};

typedef NS_OPTIONS(int, YTIPlayerBarPlayingStateOverlayMode) {
    PLAYER_BAR_OVERLAY_MODE_UNKNOWN = 0,
    PLAYER_BAR_OVERLAY_MODE_DEFAULT = 1,
    PLAYER_BAR_OVERLAY_MODE_QUIET = 2,
};

@interface YTIPlayerBarPlayingState : GPBMessage
@property (nonatomic, assign, readwrite) YTIPlayerBarPlayingStateMode mode;
@property (nonatomic, assign, readwrite) YTIPlayerBarPlayingStateOverlayMode overlayMode;
@property (nonatomic, assign, readwrite) CGFloat totalTimeSec;
@end

// ===== YTIPlayerRequest.h =====
@interface YTIPlayerRequest : GPBMessage
@property (nonatomic, readwrite, copy) NSString *params;
@property (nonatomic, readwrite, copy) NSString *referrer;
@property (nonatomic, readwrite, copy) NSString *videoId;
@property (nonatomic, readwrite, strong) YTIInnerTubeContext *context;
@end

// ===== YTIPlayerResponse.h =====
@interface YTIPlayerResponse : NSObject
@property (nonatomic, strong, readwrite) YTIVideoDetails *videoDetails;
@end

// ===== YTIPlaylistPanelRenderer.h =====
@interface YTIPlaylistPanelRenderer : GPBMessage
@property (nonatomic, copy, readwrite) NSString *playlistId;
@property (nonatomic, strong, readwrite) NSMutableArray <YTIPlaylistPanelRenderer_PlaylistPanelVideoSupportedRenderers *> *contentsArray;
@property (nonatomic, assign, readwrite) int currentIndex;
@property (nonatomic, assign, readwrite) int localCurrentIndex;
@end

// ===== YTIPlaylistPanelRenderer_PlaylistPanelVideoSupportedRenderers.h =====
@interface YTIPlaylistPanelRenderer_PlaylistPanelVideoSupportedRenderers : GPBMessage
@property (nonatomic, strong, readwrite) YTIPlaylistPanelVideoRenderer *playlistPanelVideoRenderer;
@end

// ===== YTIPlaylistPanelVideoRenderer.h =====
@interface YTIPlaylistPanelVideoRenderer : GPBMessage
@property (nonatomic, assign, readonly) NSString *videoId;
@property (nonatomic, assign, readonly) NSString *playlistSetVideoId;
@property (nonatomic, assign, readwrite) YTICommand *navigationEndpoint; // readonly at runtime
@end

// ===== YTIPlaylistVideoListRenderer.h =====
@interface YTIPlaylistVideoListRenderer : GPBMessage
@property (nonatomic, copy, readwrite) NSString *playlistId;
@property (nonatomic, strong, readwrite) NSMutableArray <YTIPlaylistVideoListSupportedRenderers *> *contentsArray;
@end

// ===== YTIPlaylistVideoListSupportedRenderers.h =====
@interface YTIPlaylistVideoListSupportedRenderers : GPBMessage
@property (nonatomic, strong, readwrite) YTIPlaylistVideoRenderer *playlistVideoRenderer;
@end

// ===== YTIPlaylistVideoRenderer.h =====
@interface YTIPlaylistVideoRenderer : GPBMessage <YTRendererForOfflineVideo>
@property (nonatomic, assign, readwrite) YTICommand *navigationEndpoint; // readonly at runtime
@property (nonatomic, strong, readwrite) YTIFormattedString *index;
@property (nonatomic, strong, readwrite) YTIMenuSupportedRenderers *menu;
@end

// ===== YTIReelItemWatchResponse.h =====
@interface YTIReelItemWatchResponse : GPBMessage
@end

// ===== YTIReelNonVideoContentCustomData.h =====
@interface YTIReelNonVideoContentCustomData : GPBMessage
@end

// ===== YTIReelNonVideoContentRenderer.h =====
@interface YTIReelNonVideoContentRenderer : GPBMessage
@property (nonatomic, strong, readwrite) YTIReelNonVideoContentCustomData *customData;
@end

// ===== YTIReelPlayerHeaderRenderer.h =====
@interface YTIReelPlayerHeaderRenderer : GPBMessage
@property (nonatomic, strong, readwrite) YTIFormattedString *channelTitleText;
@property (nonatomic, strong, readwrite) YTIFormattedString *reelTitleText;
@property (nonatomic, strong, readwrite) YTIFormattedString *timestampText;
@property (nonatomic, strong, readwrite) YTIAccessibilitySupportedDatas *accessibility;
@property (nonatomic, strong, readwrite) YTICommand *channelNavigationEndpoint;
@property (nonatomic, strong, readwrite) YTIIcon *channelBadgeIcon;
@property (nonatomic, strong, readwrite) YTIThumbnailDetails *channelThumbnail;
@end

// ===== YTIReelPlayerHeaderSupportedRenderers.h =====
@interface YTIReelPlayerHeaderSupportedRenderers : GPBMessage
@property (nonatomic, strong, readwrite) YTIReelPlayerHeaderRenderer *reelPlayerHeaderRenderer;
@end

// ===== YTIReelPlayerOverlayRenderer.h =====
@interface YTIReelPlayerOverlayRenderer : GPBMessage
@property (nonatomic, strong, readwrite) YTILikeButtonSupportedRenderers *likeButton;
@property (nonatomic, strong, readwrite) YTILikeButtonSupportedRenderers *doubleTapLikeButton;
@property (nonatomic, strong, readwrite) YTIReelPlayerHeaderSupportedRenderers *reelPlayerHeaderSupportedRenderers;
@property (nonatomic, strong, readwrite) YTIRenderer *buttonBar;
@property (nonatomic, strong, readwrite) YTIRenderer *shareButton;
@property (nonatomic, strong, readwrite) YTIRenderer *viewCommentsButton;
@end

// ===== YTIReelWatchEndpoint.h =====
@interface YTIReelWatchEndpoint : GPBMessage
@property (nonatomic, assign, readonly) NSString *videoId;
@end

// ===== YTIRenderer.h =====
@interface YTIRenderer : GPBMessage
@property (nonatomic, strong, readwrite) YTIButtonRenderer *buttonRenderer;
@property (nonatomic, strong, readwrite) YTIElementRenderer *elementRenderer;
@property (nonatomic, strong, readonly) YTIMenuRenderer *menuRenderer;
@end

// ===== YTIReplaceSectionOperation.h =====
@interface YTIReplaceSectionOperation : GPBMessage
@end

// ===== YTISearchEndpoint.h =====
@interface YTISearchEndpoint : GPBMessage
@property (nonatomic, copy, readwrite) NSString *query;
@property (nonatomic, copy, readwrite) NSString *params;
@end

// ===== YTISectionListMutationOperation.h =====
@interface YTISectionListMutationOperation : GPBMessage
@property (nonatomic, strong, readwrite) YTIInsertItemSectionContentOperation *insertItemSectionContent;
@property (nonatomic, strong, readwrite) YTIReplaceSectionOperation *replaceSection;
@end

// ===== YTISectionListMutationOperations.h =====
@interface YTISectionListMutationOperations : GPBMessage
@property (nonatomic, strong, readwrite) NSMutableArray <YTISectionListMutationOperation *> *operationsArray;
@end

// ===== YTISectionListRenderer.h =====
@interface YTISectionListRenderer : GPBMessage
@property (nonatomic, strong, readwrite) NSMutableArray <YTISectionListSupportedRenderers *> *contentsArray;
- (NSArray *)sectionRenderers;
@end

// ===== YTISectionListSupportedRenderers.h =====
@interface YTISectionListSupportedRenderers : GPBMessage
@property (nonatomic, strong, readwrite) YTIItemSectionRenderer *itemSectionRenderer;
@end

// ===== YTIShareVideoEndpoint.h =====
@interface YTIShareVideoEndpoint : GPBMessage
@property (nonatomic, copy, readwrite) NSString *videoId;
@property (nonatomic, copy, readwrite) NSString *videoShareURL;
@property (nonatomic, copy, readwrite) NSString *videoTitle;
+ (GPBExtensionDescriptor *)shareVideoEndpoint;
@end

// ===== YTIShelfRenderer.h =====
@interface YTIShelfRenderer : GPBMessage
@property (nonatomic, strong, readwrite) YTIShelfSupportedRenderers *content;
@end

// ===== YTIShelfSupportedRenderers.h =====
@interface YTIShelfSupportedRenderers : GPBMessage
@property (nonatomic, strong, readwrite) YTIHorizontalListRenderer *horizontalListRenderer;
@end

// ===== YTIShowEngagementPanelEndpoint.h =====
@interface YTIShowEngagementPanelEndpoint : GPBMessage
@property (nonatomic, strong, readwrite) YTIEngagementPanelIdentifier *identifier;
@property (nonatomic, copy, readwrite) NSString *panelIdentifier;
+ (GPBExtensionDescriptor *)showEngagementPanelEndpoint;
@end

// ===== YTIShowFullscreenInterstitialCommand.h =====
@interface YTIShowFullscreenInterstitialCommand : GPBMessage
@property (nonatomic, readwrite, assign) BOOL hasModalClientThrottlingRules;
@property (nonatomic, readwrite, strong) YTIModalClientThrottlingRules *modalClientThrottlingRules;
@property (nonatomic, strong, readwrite) YTIElementLoggingContainer *elementLoggingContainer;
@end

// ===== YTISlimMetadataButtonRenderer.h =====
@interface YTISlimMetadataButtonRenderer : NSObject
@property (retain, nonatomic) YTIButtonSupportedRenderers *button;
@end

// ===== YTISlimMetadataButtonSupportedRenderers.h =====
@interface YTISlimMetadataButtonSupportedRenderers : NSObject
@property (nonatomic, strong, readwrite) YTISlimMetadataToggleButtonRenderer *slimMetadataToggleButtonRenderer;
@property (retain, nonatomic) YTISlimMetadataButtonRenderer *slimMetadataButtonRenderer;
- (BOOL)slimButton_isLikeButton;
- (BOOL)slimButton_isDislikeButton;
- (BOOL)slimButton_isOfflineButton;
- (int)rendererOneOfCase;
@end

// ===== YTISlimMetadataToggleButtonRenderer.h =====
@interface YTISlimMetadataToggleButtonRenderer : NSObject
@property (nonatomic, readwrite, assign) BOOL isLike;
@property (nonatomic, readwrite, assign) BOOL isDislike;
@property (nonatomic, readwrite, assign) YTLikeStatus likeStatus;
@property (nonatomic, strong, readwrite) YTILikeTarget *target;
@property (nonatomic, strong, readwrite) YTIButtonSupportedRenderers *button;
@end

// ===== YTISlimVideoScrollableActionBarRenderer.h =====
@interface YTISlimVideoScrollableActionBarRenderer : GPBMessage
@property (nonatomic, readwrite, strong) NSMutableArray *buttonsArray;
@end

// ===== YTISlotData.h =====
@interface YTISlotData : GPBMessage
@property (nonatomic, assign, readwrite) int type;
@property (nonatomic, assign, readwrite) int slotPhysicalPosition;
@end

// ===== YTIStreamingData.h =====
#import <Foundation/Foundation.h>

@interface YTIStreamingData : NSObject
- (NSString *)hlsManifestURL;
- (NSString *)dashManifestURL;
- (NSArray *)formatsArray;
- (NSArray *)adaptiveFormatsArray;
@end

// ===== YTIStringRun.h =====
@interface YTIStringRun : GPBMessage
@property (nonatomic, copy, readwrite) NSString *text;
@property (nonatomic, assign, readwrite) unsigned int textColor;
@end

// ===== YTIThumbnailDetails.h =====
@interface YTIThumbnailDetails : GPBMessage
@property (nonatomic, strong, readwrite) NSMutableArray <YTIThumbnailDetails_Thumbnail *> *thumbnailsArray;
@end

// ===== YTIThumbnailDetails_Thumbnail.h =====
@interface YTIThumbnailDetails_Thumbnail : GPBMessage
@property (nonatomic, copy, readwrite) NSString *URL;
@property (nonatomic, assign, readwrite) unsigned int width;
@property (nonatomic, assign, readwrite) unsigned int height;
@end

// ===== YTIToggleButtonRenderer.h =====
@interface YTIToggleButtonRenderer : NSObject
@property (nonatomic, strong, readwrite) YTIFormattedString *defaultText;
@property (nonatomic, strong, readwrite) YTIFormattedString *toggledText;
@end

// ===== YTIUrlEndpoint.h =====
@interface YTIUrlEndpoint : GPBMessage
@property (nonatomic, copy, readwrite) NSString *URL;
@property (nonatomic, assign, readwrite) int target;
@property (nonatomic, assign, readwrite) BOOL nofollow;
@end

// ===== YTIVideoDetails.h =====
#import <Foundation/NSObject.h>

@interface YTIVideoDetails : NSObject
@property (nonatomic, assign, readwrite) BOOL allowRatings;
@property (nonatomic, assign, readwrite) float averageRating;
@property (nonatomic, copy, readwrite) NSString *viewCount;
@property (nonatomic, copy, readwrite) NSString *channelId;
@property (nonatomic, copy, readwrite) NSString *videoId;
@end

// ===== YTIVideoQualityPickerEndpoint.h =====
@interface YTIVideoQualityPickerEndpoint : GPBMessage
@property (nonatomic, copy, readwrite) NSString *videoId;
@property (nonatomic, assign, readwrite) BOOL enableAdvancedMenuOption;
+ (GPBExtensionDescriptor *)videoQualityPickerEndpoint;
@end

// ===== YTIWatchEndpoint.h =====
@interface YTIWatchEndpoint : GPBMessage
@end

// ===== YTIWatchNextResponse.h =====
@interface YTIWatchNextResponse : NSObject
@property (nonatomic, assign, readwrite) BOOL hasOnUiReady;
@property (nonatomic, strong, readwrite) YTICommand *onUiReady;
@end

// ===== YTIcon.h =====
// YouTube 17.39.4 supports up to enum 1011

typedef enum {
    YT_UNKNOWN = 0,
    YT_MY_CHANNEL = 1,
    YT_PURCHASES = 4,
    YT_SOCIAL = 11,
    YT_SETTINGS = 44,
    YT_SHARE = 48,
    YT_DISLIKE = 51,
    YT_UNSUBSCRIBE = 54,
    YT_SEARCH = 60,
    YT_TAB_HOME = 65,
    YT_TAB_SUBSCRIPTIONS = 66,
    YT_TAB_TRENDING = 67,
    YT_TAB_LIBRARY = 68,
    YT_TAB_ACCOUNT = 69,
    YT_PLAY_ALL = 84,
    YT_VERY_HAPPY = 89,
    YT_HAPPY = 90,
    YT_MEH = 91,
    YT_SAD = 92,
    YT_VERY_SAD = 93,
    YT_LIKE = 160,
    YT_SWITCH_ACCOUNTS = 182,
    YT_FILTER = 193,
    YT_STAR = 214,
    YT_CLOSE = 215,
    YT_CHECK = 216,
    YT_CHEVRON_RIGHT = 221,
    YT_CHEVRON_LEFT = 222,
    YT_UP_ARROW = 233,
    YT_ACCOUNT_CIRCLE = 239,
    YT_OPEN_IN_NEW = 240,
    YT_PLAY_CIRCLE = 248,
    YT_COPY = 250,
    YT_QUEUE_PLAY_NEXT = 251,
    YT_ADD = 256,
    YT_EMOJI = 279,
    YT_TAB_EXPLORE = 292,
    YT_LIKE_SELECTED = 301,
    YT_DISLIK_SELECTED = 302,
    YT_MONEY_FILL = 321,
    YT_UPLOAD = 329,
    YT_PLAYLIST_PLAY = 333,
    YT_MOVIES = 345,
    YT_TAB_ACTIVITY = 355,
    YT_IMAGE = 367,
    YT_DELETE_LIGHT = 382,
    YT_CLOSE_LIGHT = 386,
    YT_WARNING = 388,
    YT_GROUP = 418,
    YT_PICTURE_IN_PICTURE = 461,
    YT_TV = 473,
    YT_EXPERIMENT = 495,
    YT_GOOGLE = 498,
    YT_HELP_OUTLINE = 513,
    YT_TUNE = 530,
    YT_TRANSLATE = 540,
    YT_ADD_SMALL = 560,
    YT_BOOKMARK = 565,
    YT_BOOKMARK_BORDER = 566,
    YT_LOCK = 573,
    YT_AUTO_AWESOME = 591,
    YT_LOCATION_ON = 620,
    YT_REELS_COMMENT = 637,
    YT_REELS_COMMENT_FILL = 638,
    YT_CANCEL = 641,
    YT_PREMIUM = 688,
    YT_SCREEN_ROTATION = 701,
    YT_CREATION_TAB_LARGE = 734,
    YT_PREMIUM_STANDALONE = 741,
    YT_TAB_SHORTS = 776,
    YT_WALLPAPER = 801,
    YT_OUTLINE_ADJUST = 831,
    YT_PHOTO_CAMERA_OUTLINE = 851,
    YT_GIFT = 864,
    YT_KIDS_RED_LOGO = 880, // End of 16.32.6 icons
    YT_CAST_OUTLINE = 886,
    YT_AUDIO = 891,
    YT_TEXT = 897,
    YT_PERSON_MINUS = 902,
    YT_SELL = 903,
    YT_MOON_Z = 916,
    YT_BAG = 930,
    YT_MUSIC_MUTED = 932,
    YT_SEARCH_FILLED = 943,
    YT_SPARKLE_FILLED = 950,
    YT_BROADCAST = 964,
    YT_MOON_Z_FILLED = 969,
    YT_SEND_OUTLINE = 978,
    YT_KEYBOARD_OUTLINE = 980,
    YT_FACE_HAPPY_OUTLINE = 981,
    YT_OUTLINE_ALERT_TRIANGLE = 982,
    YT_OUTLINE_OVERFLOW_VERTICAL = 983,
    YT_PERSON_CIRCLE_SLASH = 997,
    YT_CLAPPERBOARD = 1021,
    YT_OUTLINE_GIFT = 1026,
    YT_X_CIRCLE = 1030,
    YT_BRIGHTNESS = 1034,
    YT_BRIGHTNESS_FILLED = 1035,
    YT_MAGIC_WAND = 1036,
    YT_MAGIC_WAND_FILLED = 1037,
    YT_SEARCH_BOLD = 1045,
    YT_PEOPLE_GROUP = 1053,
    YT_PLAY_ARROW_OUTLINED = 1093,
    YT_CAST_MOBILE = 1119,
    YT_TV_OFF = 1128,
    YT_SETTINGS_UPLOAD = 1131,
    YT_SETTINGS_HD = 1132,
    YT_ADD_BOLD = 1136,
    YT_PREMIUM_STANDALONE_CAIRO = 1150,
    YT_TAB_HOME_CAIRO = 1154,
    YT_TAB_SUBSCRIPTIONS_CAIRO = 1155,
    YT_TAB_ACTIVITY_CAIRO = 1156,
    YT_TAB_SHORTS_CAIRO = 1157,
    YT_ACCOUNT_CIRCLE_CAIRO = 1158,
    YT_SEARCH_CAIRO = 1160,
    YT_CREATION_TAB_LARGE_CAIRO = 1161,
    YT_SETTINGS_CAIRO = 1162,
    YT_SETTINGS_SHARE_CAIRO = 1174,
    YT_FILL_AUDIO_16 = 1239,
} YTIcon;

// ===== YTImageView.h =====
#import <UIKit/UIImage.h>
#import <UIKit/UIView.h>

@interface YTImageView : UIView
- (instancetype)initWithPlaceholder:(UIImage *)placeholder;
- (instancetype)initWithDefaultPlaceholder;
@end

// ===== YTInMemoryEntityStoreV2.h =====
#import <Foundation/Foundation.h>

@interface YTInMemoryEntityStoreV2 : NSObject
- (id)entityForKey:(NSString *)entityKey error:(NSError **)error;
@end

// ===== YTInlineMutedPlaybackScrubberView.h =====
#import <UIKit/UIView.h>

@interface YTInlineMutedPlaybackScrubberView : UIView
@end

// ===== YTInlineMutedPlaybackScrubbingSlider.h =====
#import <UIKit/UISlider.h>

@interface YTInlineMutedPlaybackScrubbingSlider : UISlider
@end

// ===== YTInlinePlayerBarContainerView.h =====
@interface YTInlinePlayerBarContainerView : YTGlassContainerView
@property (nonatomic, strong, readwrite) YTInlinePlayerBarView *playerBar; // Replaced by segmentablePlayerBar in newer versions
@property (nonatomic, strong, readwrite) id <YTPlayerBarProtocol> segmentablePlayerBar; // Replaced by modularPlayerBar in newer 19.22.3+
@property (nonatomic, strong, readwrite) YTModularPlayerBarController *modularPlayerBar;
@property (nonatomic, strong, readwrite) UIView *multiFeedElementView;
@property (nonatomic, strong, readwrite) YTLabel *durationLabel;
@property (nonatomic, assign, readwrite) BOOL showOnlyFullscreenButton;
@property (nonatomic, assign, readwrite) int layout;
@property (nonatomic, weak, readwrite) id delegate;
@property (nonatomic, assign, readwrite) BOOL shouldDisplayTimeRemaining;
- (YTQTMButton *)exitFullscreenButton;
- (YTQTMButton *)enterFullscreenButton;
- (UIView *)peekableView;
- (void)setChapters:(NSArray *)chapters;
- (void)didPressScrubber:(id)arg1;
- (void)updateIconVisibilityAndLayout;
- (CGFloat)scrubRangeForScrubX:(CGFloat)arg1;
@end

// ===== YTInlinePlayerBarView.h =====
@interface YTInlinePlayerBarView : UIView
@property (nonatomic, readonly, assign) CGFloat totalTime;
@property (nonatomic, readwrite, strong) YTPlayerViewController *playerViewController;
- (BOOL)isVideoModeLive;
@end

// ===== YTInnerTubeCellController.h =====
@interface YTInnerTubeCellController : YTCellController
@end

// ===== YTInnerTubeCollectionViewController.h =====
@interface YTInnerTubeCollectionViewController : YTCollectionViewController <YTPageStyling>
- (void)loadWithModel:(id)model;
- (void)displaySections;
- (void)displaySectionsWithReloadingSectionControllerByRenderer:(id)renderer;
- (void)addSectionsFromArray:(NSArray *)array;
@end

// ===== YTInnerTubeContextFactory.h =====
#import <Foundation/NSObject.h>

@interface YTInnerTubeContextFactory : NSObject
@end

// ===== YTInnerTubeSectionController.h =====
@interface YTInnerTubeSectionController : YTFeedSectionController
- (id)renderer;
@end

// ===== YTInterval.h =====
#import <CoreGraphics/CGBase.h>
#import <Foundation/NSObject.h>

@interface YTInterval : NSObject
- (CGFloat)start;
- (CGFloat)stop;
- (BOOL)startInclusive;
- (BOOL)stopInclusive;
@end

// ===== YTIntervalNode.h =====
#import <CoreGraphics/CGBase.h>

@interface YTIntervalNode : NSObject
@property (nonatomic, strong, readwrite) YTInterval *value;
@property (nonatomic, assign, readwrite) NSInteger priority;
@property (nonatomic, assign, readwrite) CGFloat maxStop;
@property (nonatomic, assign, readwrite, getter=isMaxStopInclusive) BOOL maxStopInclusive;
@property (nonatomic, strong, readwrite) YTIntervalNode *left;
@property (nonatomic, strong, readwrite) YTIntervalNode *right;
- (void)enumerateAllIntervalsWithBlock:(void (^)(YTInterval *interval, BOOL *stop))block;
@end

// ===== YTIntervalTree.h =====
#import <Foundation/NSSet.h>

@interface YTIntervalTree : NSObject
- (YTIntervalNode *)root;
- (NSUInteger)count;
- (NSMutableSet <YTInterval *> *)allIntervals;
- (void)enumerateAllIntervalsWithBlock:(void (^)(YTInterval *interval))block;
@end

// ===== YTLabel.h =====
#import <UIKit/UILabel.h>

@interface YTLabel : UILabel
- (void)setTypeKind:(NSInteger)typeKind;
@end

// ===== YTLightweightQTMButton.h =====
#import <UIKit/UIButton.h>

@interface YTLightweightQTMButton : UIButton
@property (nonatomic, assign, readwrite, getter=isUppercaseTitle) BOOL uppercaseTitle;
@property (nonatomic, assign, readwrite) BOOL flatButtonHasOpaqueBackground;
@property (nonatomic, strong, readwrite) UIColor *customTitleColor;
@property (nonatomic, strong, readwrite) UIColor *enabledBackgroundColor;
@end

// ===== YTLikeStatus.h =====
#ifndef _YT_LIKESTATUS
#define _YT_LIKESTATUS

#import <Foundation/NSObject.h>

typedef NS_ENUM(int, YTLikeStatus) {
    YTLikeStatusLike = 0,
    YTLikeStatusDislike = 1,
    YTLikeStatusNeutral = 2
};

#endif

// ===== YTLiveWatchPlaybackOverlayView.h =====
#import <UIKit/UIKit.h>

@interface YTLiveWatchPlaybackOverlayView : UIView
@end

// ===== YTLocalPlaybackController.h =====
@interface YTLocalPlaybackController : NSObject <YTSingleVideoControllerDelegate>
- (GIMMe *)gimme; // Deprecated
- (NSString *)currentVideoID;
- (id <YTResponder>)parentResponder;
- (int)playerVisibility;
- (void)setMuted:(BOOL)muted;
- (void)replay;
- (void)replayWithSeekSource:(int)seekSource;
@end

// ===== YTMainAppControlsOverlayView.h =====
@interface YTMainAppControlsOverlayView : UIView
+ (CGFloat)topButtonAdditionalPadding;
@property (nonatomic, assign, readwrite, getter=isOverlayVisible) BOOL overlayVisible;
@property (nonatomic, strong, readwrite) YTPlayerViewController *playerViewController;
- (YTQTMButton *)buttonWithImage:(UIImage *)image accessibilityLabel:(NSString *)accessibilityLabel verticalContentPadding:(CGFloat)verticalContentPadding;
@end

// ===== YTMainAppEngagementPanelViewController.h =====
#import <UIKit/UIKit.h>

@interface YTMainAppEngagementPanelViewController : UIViewController
- (BOOL)isLandscapeEngagementPanel;
- (BOOL)isPeekingSupported;
@end

// ===== YTMainAppPlayerOverlayView.h =====
#import <UIKit/UIKit.h>

@interface YTMainAppPlayerOverlayView : UIView
+ (CGFloat)topButtonAdditionalPadding;
@end

// ===== YTMainAppVideoPlayerOverlayView.h =====
#import <UIKit/UIKit.h>

#ifdef LEGACY


@interface YTMainAppVideoPlayerOverlayView : YTMainAppPlayerOverlayView
@end

#else


@interface YTMainAppVideoPlayerOverlayView : UIView
@property (nonatomic, strong, readwrite) YTInlinePlayerBarContainerView *playerBar;
- (YTMainAppControlsOverlayView *)controlsOverlayView;
@end

#endif

// ===== YTMainAppVideoPlayerOverlayViewController.h =====
@interface YTMainAppVideoPlayerOverlayViewController : UIViewController <YTResponder, YTAdjustableAccessibilityProtocol>
@property (nonatomic, strong, readwrite) YTPlayerBarController *playerBarController;
@property (nonatomic, weak, readwrite) id <YTVideoPlayerOverlayDelegate> delegate;
- (YTMainAppVideoPlayerOverlayView *)videoPlayerOverlayView;
- (void)didPressAudioTrackSwitch:(id)sender;
- (void)didPressVarispeed:(id)sender;
- (void)didPressVideoQuality:(id)sender;
- (void)didPressOverflow:(id)sender;
- (void)setPlaybackRate:(CGFloat)rate;
- (BOOL)isFullscreen;
- (CGFloat)totalTime;
- (CGFloat)currentPlaybackRate;
@end

// ===== YTMainWindow.h =====
#import <UIKit/UIKit.h>

@interface YTMainWindow : UIWindow
@end

// ===== YTModularPlayerBarController.h =====
@interface YTModularPlayerBarController : NSObject <YTPlayerBarProtocol>
@property (nonatomic, strong, readwrite) YTModularPlayerBarView *view;
@end

// ===== YTModularPlayerBarView.h =====
@interface YTModularPlayerBarView : UIView
@property (nonatomic, assign, readonly) CGFloat totalTime; // Removed in YouTube 19.37.2
@property (nonatomic, assign, readonly) CGFloat mediaTime;
@property (nonatomic, weak, readwrite) id <YTAdjustableAccessibilityProtocol> accessibilityDelegate; // Removed in YouTube 19.38.2
- (BOOL)isVideoModeLive;
@end

// ===== YTModuleEngagementPanelViewController.h =====
#import <UIKit/UIViewController.h>

@interface YTModuleEngagementPanelViewController : UIViewController
@end

// ===== YTMultiSizeViewController.h =====
#import <UIKit/UIKit.h>

@interface YTMultiSizeViewController : UIViewController
@end

// ===== YTNGWatchController.h =====
#import <Foundation/NSObject.h>

@interface YTNGWatchController : NSObject
@end

// ===== YTNGWatchLayerViewController.h =====
@interface YTNGWatchLayerViewController : UIViewController
- (YTPlayerViewController *)playerViewController;
@end

// ===== YTNGWatchMiniBarView.h =====
#import <UIKit/UIKit.h>

@interface YTNGWatchMiniBarView : UIView
@property (nonatomic, assign, readwrite) NSInteger watchMiniPlayerLayout;
@end

// ===== YTNewFormattedLabel.h =====
@interface YTNewFormattedLabel : UIView <YTAttributedLabel>
@end

// ===== YTNewLabel.h =====
@interface YTNewLabel : UILabel <YTAttributedLabel>
@end

// ===== YTNonCriticalStartupTelemetricSmartScheduler.h =====
#import <Foundation/NSObject.h>

@interface YTNonCriticalStartupTelemetricSmartScheduler : NSObject
- (void)schedule:(int)identifier withBlock:(void (^)(void))block;
@end

// ===== YTOfflineButtonPressedResponderEvent.h =====
#import <Foundation/NSObject.h>
#import <UIKit/UIKit.h>

@interface YTOfflineButtonPressedResponderEvent : NSObject
+ (instancetype)eventWithOfflineVideoID:(NSString *)videoID fromView:(UIView *)view firstResponder:(id)firstResponder;
- (void)send;
@end

// ===== YTOfflineCapableVideoCellController.h =====
@interface YTOfflineCapableVideoCellController : YTVideoCellController
@end

// ===== YTPageStyleController.h =====
// Removed in YouTube 20.02.3
@interface YTPageStyleController : NSObject
+ (YTCommonColorPalette *)currentColorPalette; // For YouTube older than 17.19.2, import/change type to YTColorPalette
+ (NSInteger)pageStyle;
@property (nonatomic, assign, readwrite) NSInteger appThemeSetting;
@property (nonatomic, assign, readonly) NSInteger pageStyle;
- (void)setEffectivePageStyle:(NSInteger)pageStyle;
@end

// ===== YTPageStyleControllerImpl.h =====
// YouTube 20.02.3 and higher
@interface YTPageStyleControllerImpl : NSObject
@property (nonatomic, assign, readwrite) NSInteger appThemeSetting;
@property (nonatomic, assign, readonly) NSInteger pageStyle;
- (YTCommonColorPalette *)currentColorPalette;
@end

// ===== YTPageStyling.h =====
#import <Foundation/NSObject.h>

@protocol YTPageStyling <NSObject>
@required
- (void)pageStyleDidChange:(NSInteger)pageStyle;
@end

// ===== YTPivotBarItemView.h =====
@interface YTPivotBarItemView : UIView
@property (nonatomic, strong, readwrite) YTIPivotBarItemRenderer *renderer;
@property (nonatomic, strong, readwrite) YTQTMButton *navigationButton;
@end

// ===== YTPlainLabel.h =====
#import <Foundation/NSObject.h>

@protocol YTPlainLabel <NSObject>
@property (nonatomic, readwrite, assign) NSInteger numberOfLines;
@property (nonatomic, readwrite, assign) NSInteger lineBreakMode;
@property (nonatomic, readwrite, assign) NSInteger textAlignment;
- (void)setTypeKind:(NSInteger)typeKind;
- (void)setTypeKind:(NSInteger)typeKind typeVariant:(NSInteger)typeVariant;
@end

// ===== YTPlaybackController.h =====
@protocol YTPlaybackController
@property (strong, nonatomic) YTSingleVideoController *activeVideo;
@end

// ===== YTPlaybackControllerUIWrapper.h =====
@interface YTPlaybackControllerUIWrapper : NSObject
- (YTSingleVideoController *)activeVideo;
- (YTSingleVideoController *)contentVideo;
@end

// ===== YTPlaybackData.h =====
@interface YTPlaybackData : NSObject
- (MLVideo *)video;
- (YTPlayerResponse *)playerResponse;
@end

// ===== YTPlaybackStrippedWatchController.h =====
@interface YTPlaybackStrippedWatchController : NSObject <YTWatchMetadataPanelStateResponderProvider>
@property (nonatomic, strong, readwrite) YTWatchPlaybackController *watchPlaybackController;
@end

// ===== YTPlayerBarController.h =====
@interface YTPlayerBarController : NSObject
@property (nonatomic, strong, readwrite) YTInlinePlayerBarContainerView *playerBar;
@end

// ===== YTPlayerBarProgressDecorationView.h =====
#import <UIKit/UIView.h>

@interface YTPlayerBarProgressDecorationView : UIView
@end

// ===== YTPlayerBarProtocol.h =====
@protocol YTPlayerBarProtocol <YTPlayerScrubberProtocol>
@end

// ===== YTPlayerBarRectangleDecorationView.h =====
#import <UIKit/UIView.h>

@interface YTPlayerBarRectangleDecorationView : UIView
@end

// ===== YTPlayerBarScrubberDotDecorationController.h =====
@interface YTPlayerBarScrubberDotDecorationController : NSObject
- (YTPlayerBarScrubberDotDecorationView *)scrubberDot;
@end

// ===== YTPlayerBarScrubberDotDecorationView.h =====
#import <UIKit/UIImage.h>
#import <UIKit/UIView.h>

@interface YTPlayerBarScrubberDotDecorationView : UIView
@property (nonatomic, strong, readwrite) UIView *scrubberDot;
- (void)setCustomImageScrubberIcon:(UIImage *)image;
- (void)setScrubberDotColor:(UIColor *)color;
- (void)transformScrubberScale:(CGFloat)scale;
@end

// ===== YTPlayerBarScrubberDotView.h =====
#import <UIKit/UIImageView.h>

@interface YTPlayerBarScrubberDotView : UIView
@property (nonatomic, strong, readwrite) UIImageView *customScrubberImageView;
- (void)setCustomScrubberImageViewSize:(CGSize)size;
@end

// ===== YTPlayerBarSegmentMarkerView.h =====
#import <UIKit/UIKit.h>

@interface YTPlayerBarSegmentMarkerView : UIView
@property (nonatomic, readwrite, assign) CGFloat startTime;
@property (nonatomic, readwrite, assign) CGFloat endTime;
@property (nonatomic, readwrite, assign) CGFloat width;
@property (nonatomic, readwrite, assign) NSInteger type;
@end

// ===== YTPlayerBarSegmentView.h =====
#import <UIKit/UIView.h>

@interface YTPlayerBarSegmentView : UIView
@end

// ===== YTPlayerBarSegmentedProgressView.h =====
#import <UIKit/UIKit.h>

@interface YTPlayerBarSegmentedProgressView : UIView
@property (nonatomic, readwrite, assign) CGFloat totalTime;
@property (nonatomic, readwrite, assign) int playerViewLayout;
- (void)maybeCreateMarkerViews;
- (void)setChapters:(NSArray *)chapters;
- (void)createAndAddMarker:(CGFloat)arg1 type:(NSInteger)type width:(CGFloat)width;
- (void)createAndAddMarker:(CGFloat)arg1 type:(NSInteger)type clusterType:(NSInteger)clusterType width:(CGFloat)width; // Deprecated
- (NSMutableArray *)segmentViews;
@end

// ===== YTPlayerOverlay.h =====
#import <Foundation/NSObject.h>

@interface YTPlayerOverlay : NSObject
- (NSString *)overlayIdentifier;
- (NSInteger)overlayZIndex;
@end

// ===== YTPlayerOverlayManager.h =====
@interface YTPlayerOverlayManager : NSObject <YTVideoPlayerOverlayDelegate>
- (YTVarispeedSwitchController *)varispeedController;
- (void)didPressToggleFullscreen;
@end

// ===== YTPlayerOverlayProvider.h =====
#import <Foundation/NSObject.h>

@interface YTPlayerOverlayProvider : NSObject
@end

// ===== YTPlayerPIPController.h =====
@interface YTPlayerPIPController : NSObject <YTSystemNotificationsObserver>
@property (nonatomic, readonly, assign, getter=isPictureInPictureActive) BOOL pictureInPictureActive;
@property (nonatomic, readonly, assign, getter=isPictureInPicturePossible) BOOL pictureInPicturePossible;
@property (retain, nonatomic) YTSingleVideoController *activeSingleVideo;
- (instancetype)initWithPlayerView:(id)playerView delegate:(id)delegate; // Deprecated, use initWithDelegate:
- (instancetype)initWithDelegate:(id)delegate;
- (GIMMe *)gimme; // Deprecated
- (BOOL)canInvokePictureInPicture; // Deprecated, use canEnablePictureInPicture
- (BOOL)canEnablePictureInPicture;
- (void)maybeInvokePictureInPicture; // Deprecated, use maybeEnablePictureInPicture
- (void)maybeEnablePictureInPicture;
- (void)play;
- (void)pause;
@end

// ===== YTPlayerResources.h =====
#import <Foundation/NSObject.h>

@interface YTPlayerResources : NSObject
@end

// ===== YTPlayerResponse.h =====
@interface YTPlayerResponse : NSObject
- (YTIPlayerResponse *)playerData;
@end

// ===== YTPlayerScrubberProtocol.h =====
#import <Foundation/NSObject.h>

@protocol YTPlayerScrubberProtocol <NSObject>
@end

// ===== YTPlayerStatus.h =====
#import <Foundation/NSObject.h>

@interface YTPlayerStatus : NSObject
- (BOOL)externalPlayback;
- (BOOL)backgroundPlayback;
- (BOOL)isInlinePlaybackActive;
- (BOOL)pictureInPicture;
- (int)visibility;
- (int)layout;
@end

// ===== YTPlayerTapToRetryResponderEvent.h =====
@interface YTPlayerTapToRetryResponderEvent : YTResponderEvent
+ (instancetype)eventWithFirstResponder:(id <YTResponder>)firstResponder;
@end

// ===== YTPlayerView.h =====
@interface YTPlayerView : UIView
@property (retain, nonatomic) MLAVPIPPlayerLayerView *pipRenderingView; // Removed in newer versions
@property (nonatomic, strong, readwrite) UIView *overlayView; // Usually YTMainAppVideoPlayerOverlayView
- (YTPlaybackControllerUIWrapper *)playerViewDelegate;
- (UIView *)renderingView;
@end

// ===== YTPlayerViewController.h =====
#import <UIKit/UIKit.h>

@interface YTPlayerViewController : UIViewController <YTPlaybackController, YTVideoPlayerOverlayDelegate, YTVarispeedSwitchControllerDelegate>
@property (nonatomic, readonly, assign) BOOL isPlayingAd;
@property (nonatomic, strong, readwrite) NSString *channelID;
@property (nonatomic, strong, readwrite) YTPlayerOverlayManager *overlayManager;
@property (nonatomic, weak, readwrite) id <YTPlayerViewControllerUIDelegate> UIDelegate;
- (GIMMe *)gimme; // Deprecated
- (NSString *)currentVideoID;
- (NSString *)contentVideoID;
- (YTSingleVideoController *)activeVideo;
- (YTVarispeedSwitchController *)varispeedController;
- (CGFloat)currentVideoMediaTime;
- (CGFloat)currentVideoTotalMediaTime;
- (int)playerViewLayout;
- (void)replay;
- (void)replayWithSeekSource:(int)seekSource;
- (void)didPressToggleFullscreen;
- (void)setPlayerViewLayout:(int)layout;
- (void)scrubToTime:(CGFloat)time; // Deprecated
- (void)seekToTime:(CGFloat)time;
- (id)activeVideoPlayerOverlay; // YTMainAppVideoPlayerOverlayViewController || YTInlineMutedPlaybackPlayerOverlayViewController
- (YTPlayerView *)playerView;
- (BOOL)isMDXActive;
- (BOOL)isCurrentVideoVertical;
- (BOOL)isInlinePlaybackActive;
@end

// ===== YTPlayerViewControllerConfig.h =====
#import <Foundation/NSObject.h>

@interface YTPlayerViewControllerConfig : NSObject
@end

// ===== YTPlayerViewControllerUIDelegate.h =====
#import <Foundation/NSObject.h>

@protocol YTPlayerViewControllerUIDelegate <NSObject>
@end

// ===== YTPlaylistPanelProminentThumbnailVideoCell.h =====
@interface YTPlaylistPanelProminentThumbnailVideoCell : YTCollectionViewCell
- (void)setSwipeButtonTarget:(id)target action:(SEL)action;
- (void)setSwipeButtonActionsViewRightBlock:(void (^)(void))block;
@end

// ===== YTPlaylistPanelProminentThumbnailVideoCellController.h =====
@interface YTPlaylistPanelProminentThumbnailVideoCellController : YTOfflineCapableVideoCellController
- (void)didPressSwipeToRevealButton;
@end

// ===== YTPlaylistPanelSectionController.h =====
@interface YTPlaylistPanelSectionController : YTInnerTubeSectionController
@end

// ===== YTPlaylistVideoCellController.h =====
@interface YTPlaylistVideoCellController : YTOfflineCapableVideoCellController
@end

// ===== YTPlaylistVideoListSectionController.h =====
@interface YTPlaylistVideoListSectionController : YTInnerTubeSectionController
@end

// ===== YTQTMButton.h =====
@interface YTQTMButton : YTLightweightQTMButton <YTCommonButton>
+ (instancetype)buttonWithImage:(UIImage *)image accessibilityLabel:(NSString *)accessibilityLabel accessibilityIdentifier:(NSString *)accessibilityIdentifier;
+ (instancetype)barButtonWithImage:(UIImage *)image accessibilityLabel:(NSString *)accessibilityLabel accessibilityIdentifier:(NSString *)accessibilityIdentifier;
+ (instancetype)button;
+ (instancetype)closeButton;
+ (instancetype)iconButton;
+ (instancetype)textButton;
@property (nonatomic, assign, readwrite) BOOL sizeWithPaddingAndInsets;
@property (nonatomic, strong, readwrite) UIColor *customTintColor;
- (UILabel *)titleLabel;
- (CGFloat)buttonHeightFromRenderer;
- (void)enableNewTouchFeedback;
- (void)setTitleTypeKind:(NSInteger)typeKind;
- (void)setTitleTypeKind:(NSInteger)typeKind typeVariant:(NSInteger)typeVariant;
- (void)setInnerTubeButtonStyle:(YTIButtonRenderer_Style)style;
- (void)setForegroundColor:(UIColor *)color backgroundColor:(UIColor *)backgroundColor;
@end

// ===== YTReelContentModel.h =====
@interface YTReelContentModel : NSObject
- (YTICommand *)command;
@end

// ===== YTReelContentView.h =====
#import <UIKit/UIKit.h>

@interface YTReelContentView : UIView
@property (nonatomic, assign, readwrite) BOOL alwaysShowShortsProgressBar;
- (void)setEmptyStateVisible:(BOOL)visible;
@end

// ===== YTReelDataSource.h =====
#import <Foundation/NSObject.h>

// YouTube 20.06.3 and higher
@interface YTReelDataSource : NSObject
@end

// ===== YTReelElementAsyncComponentView.h =====
#import <UIKit/UIKit.h>

@interface YTReelElementAsyncComponentView : UIView <YTResponder>
@end

// ===== YTReelLikeModel.h =====
@interface YTReelLikeModel : NSObject
@property (nonatomic, copy, readwrite) NSString *videoID;
@property (nonatomic, strong, readwrite) YTILikeButtonRenderer *likeButtonRenderer;
@property (nonatomic, assign, readwrite) int status;
@property (nonatomic, assign, readwrite) int lastStatus;
@end

// ===== YTReelModel.h =====
@interface YTReelModel : YTReelContentModel
@property (nonatomic, readonly, assign) int videoType;
@property (nonatomic, copy, readwrite) NSString *joinVideoID;
@property (nonatomic, copy, readwrite) NSString *onesieVideoID; // Removed
- (YTIPlayerResponse *)playerResponseOverride;
- (YTICommand *)endpoint;
@end

// ===== YTReelNonVideoContentModel.h =====
@interface YTReelNonVideoContentModel : YTReelContentModel
- (YTIReelNonVideoContentRenderer *)renderer;
- (YTIElementRenderer *)elementRenderer;
@end

// ===== YTReelPlayerBottomButton.h =====
@interface YTReelPlayerBottomButton : YTQTMButton
@property (nonatomic, assign, readwrite) BOOL applyRightSideLayoutImageSize;
@end

// ===== YTReelPlayerViewController.h =====
@interface YTReelPlayerViewController : UIViewController
@property (nonatomic, strong, readwrite) YTPlayerViewController *player;
- (YTReelContentView *)contentView;
- (YTSingleVideoController *)currentVideo;
- (NSString *)videoId;
@end

// ===== YTReelPlayerViewControllerSub.h =====
#import <UIKit/UIViewController.h>

@interface YTReelPlayerViewControllerSub : UIViewController
- (YTSingleVideoController *)currentVideo;
- (YTReelContentView *)contentView;
@end

// ===== YTReelWatchLikesController.h =====
@interface YTReelWatchLikesController : NSObject
@property (nonatomic, strong, readwrite) YTQTMButton *likeButton;
@property (nonatomic, strong, readwrite) YTQTMButton *dislikeButton;
- (id)likeModelForLikeButtonRenderer:(YTILikeButtonRenderer *)renderer;
- (void)updateLikeButtonWithModel:(id)model animated:(BOOL)animated;
@end

// ===== YTReelWatchPlaybackOverlayView.h =====
@interface YTReelWatchPlaybackOverlayView : UIView <YTResponder>
@property (nonatomic, assign, readonly) YTQTMButton *overflowButton;
- (NSArray <YTQTMButton *> *)orderedRightSideButtons;
- (BOOL)enableElementsActionBarAsyncRendering;
@end

// ===== YTRendererForOfflineVideo.h =====
#import <Foundation/NSObject.h>

@protocol YTRendererForOfflineVideo <NSObject>
@property (nonatomic, assign, readonly) NSString *videoId;
@end

// ===== YTResponder.h =====
#import <Foundation/NSObject.h>

@protocol YTResponder <NSObject>
@required
- (id)parentResponder;
@end

// ===== YTResponderEvent.h =====
@interface YTResponderEvent : NSObject
+ (void)addEventHandlerForResponder:(id <YTResponder>)responder handlerBlock:(void (^)(void))handlerBlock;
@property (nonatomic, readonly, strong) id <YTResponder> firstResponder;
- (instancetype)initWithFirstResponder:(id <YTResponder>)firstResponder;
- (void)send;
- (void)sendIfEventHandlerAvailable;
- (BOOL)sendWithStrictHandling:(BOOL)strictHandling;
@end

// ===== YTRightNavigationButtons.h =====
#import <UIKit/UIKit.h>

@interface YTRightNavigationButtons : UIView
@property (nonatomic, readwrite, assign) CGFloat leadingPadding;
@property (nonatomic, readwrite, assign) CGFloat tailingPadding; // Legitimate typo
- (id)buttonForType:(NSUInteger)type;
- (void)setButton:(id)button forType:(NSUInteger)type;
@end

// ===== YTRollingDigit.h =====
#import <Foundation/NSObject.h>
#import <UIKit/UIKit.h>

@interface YTRollingDigit : NSObject
@property (nonatomic, strong, readwrite) UILabel *label;
@property (nonatomic, strong, readwrite) NSNumber *width;
@end

// ===== YTRollingDigitView.h =====
#import <Foundation/NSObject.h>
#import <UIKit/UIKit.h>

@interface YTRollingDigitView : UIView
@property (nonatomic, strong, readwrite) NSMutableArray <YTRollingDigit *> *digits;
- (NSString *)text;
@end

// ===== YTRollingNumberNode.h =====
@interface YTRollingNumberNode : ASDisplayNode
@property (atomic, strong, readwrite) ELMElement *element;
@property (atomic, assign, readwrite) CGPoint anchorPoint;
@property (atomic, assign, readwrite) CGPoint position;
@property (atomic, assign, readwrite) CGRect frame;
- (instancetype)initWithElement:(ELMElement *)element context:(id)context;
- (YTRollingNumberView *)createRollingNumberView;
- (void)updateRollingNumberView;
- (void)relayoutNode;
- (void)controllerDidApplyProperties;
@end

// ===== YTRollingNumberView.h =====
#import <UIKit/UIKit.h>

@interface YTRollingNumberView : UIView
@property (nonatomic, strong, readwrite) NSMutableArray *digitViews;
@property (nonatomic, readonly, strong) UIFont *font;
@property (nonatomic, readonly, strong) UIColor *color;
@property (nonatomic, readonly, strong) NSString *updatedCount;
@property (nonatomic, readonly, strong) NSNumber *updatedCountNumber;
@property (nonatomic, readonly, strong) YTFontAttributes *fontAttributes;
- (instancetype)initWithDelegate:(id)delegate;
- (void)setUpdatedCount:(NSString *)updatedCount updatedCountNumber:(NSNumber *)updatedCountNumber font:(UIFont *)font color:(UIColor *)color skipAnimation:(BOOL)skipAnimation;
- (void)setUpdatedCount:(NSString *)updatedCount updatedCountNumber:(NSNumber *)updatedCountNumber font:(UIFont *)font fontAttributes:(YTFontAttributes *)fontAttributes color:(UIColor *)color skipAnimation:(BOOL)skipAnimation; // 19.14.2+
@end

// ===== YTSafeModeController.h =====
#import <Foundation/Foundation.h>

@interface YTSafeModeController : NSObject
- (void)deleteAllSettingsInUserDefaults:(NSUserDefaults *)userDefaults;
- (void)deleteConfigGroupsInUserDefaults:(NSUserDefaults *)userDefaults;
@end

// ===== YTSearchableSettingsViewController.h =====
#import <UIKit/UIKit.h>

@interface YTSearchableSettingsViewController : UIViewController
- (void)storeCollectionViewSections:(NSArray *)sections;
@end

// ===== YTSectionController.h =====
#import <Foundation/NSObject.h>

@interface YTSectionController : NSObject
- (id)model;
@end

// ===== YTSectionListGhostCardCell.h =====
@interface YTSectionListGhostCardCell : YTCollectionViewCell
@end

// ===== YTSectionListGhostCardVideoWithContextCell.h =====
@interface YTSectionListGhostCardVideoWithContextCell : YTSectionListGhostCardCell
@end

// ===== YTSectionListViewController.h =====
#import <UIKit/UIKit.h>

@interface YTSectionListViewController : UIViewController
@end

// ===== YTSegmentableInlinePlayerBarView.h =====
@interface YTSegmentableInlinePlayerBarView : UIView <YTPlayerBarProtocol>
@property (nonatomic, readonly, assign) CGFloat totalTime;
@property (nonatomic, readwrite, strong) YTPlayerViewController *playerViewController;
- (BOOL)isVideoModeLive;
@end

// ===== YTServiceSectionController.h =====
@interface YTServiceSectionController : YTSectionController
@end

// ===== YTSettingsCell.h =====
@interface YTSettingsCell : YTCollectionViewCell
@property (nonatomic, assign, readwrite) BOOL enabled;
- (void)setSwitchOn:(BOOL)on animated:(BOOL)animated;
- (void)toggleSwitch;
@end

// ===== YTSettingsGroupData.h =====
#import <Foundation/NSObject.h>

@interface YTSettingsGroupData : NSObject
@property (nonatomic, readonly, strong) NSString *title;
@property (nonatomic, readonly, assign) NSUInteger type;
@property (nonatomic, readonly, strong) NSArray <NSNumber *> *orderedCategories;
- (instancetype)initWithGroupType:(NSUInteger)groupType;
- (NSString *)titleForSettingGroupType:(NSUInteger)groupType;
- (NSArray <NSNumber *> *)orderedCategoriesForGroupType:(NSUInteger)groupType;
- (NSArray <NSNumber *> *)accountCategories;
- (NSArray <NSNumber *> *)appPreferenceCategories;
- (NSArray <NSNumber *> *)videoPreferencesCategories;
- (NSArray <NSNumber *> *)privacyCategories;
- (NSArray <NSNumber *> *)miscellaneousCategories;
- (NSArray <NSNumber *> *)developmentCategories;
@end

// ===== YTSettingsPickerViewController.h =====
@interface YTSettingsPickerViewController : YTStyledViewController
- (instancetype)initWithNavTitle:(NSString *)navTitle pickerSectionTitle:(NSString *)pickerSectionTitle rows:(NSArray *)rows selectedItemIndex:(NSUInteger)selectedItemIndex parentResponder:(id)parentResponder;
@end

// ===== YTSettingsSectionController.h =====
#import <Foundation/NSObject.h>

@interface YTSettingsSectionController : NSObject
@property (nonatomic, readonly, strong) NSArray <YTSettingsSectionItem *> *items;
@end

// ===== YTSettingsSectionItem.h =====
@interface YTSettingsSectionItem : NSObject
@property (nonatomic, copy, readwrite) NSString *title;
@property (nonatomic, strong, readwrite) YTIIcon *settingIcon;
@property (nonatomic, strong, readwrite) YTIFormattedString *formattedSettingSummary;
@property (nonatomic, assign, readwrite) BOOL hasSwitch;
@property (nonatomic, assign, readwrite) BOOL switchVisible;
@property (nonatomic, assign, readwrite) BOOL on;
@property (nonatomic, assign, readwrite) BOOL enabled;
@property (nonatomic, assign, readwrite, getter=isInkEnabled) BOOL inkEnabled;
@property (nonatomic, assign, readwrite) int settingItemId;
@property (nonatomic, assign, readwrite) int indicatorIconType;
@property (nonatomic, copy, readwrite) BOOL (^selectBlock)(YTSettingsCell *, NSUInteger);
@property (nonatomic, copy, readwrite) BOOL (^switchBlock)(YTSettingsCell *, BOOL);
+ (instancetype)itemWithTitle:(NSString *)title accessibilityIdentifier:(NSString *)accessibilityIdentifier detailTextBlock:(NSString *(^)(void))detailTextBlock selectBlock:(BOOL (^)(YTSettingsCell *, NSUInteger))selectBlock;
+ (instancetype)itemWithTitle:(NSString *)title titleDescription:(NSString *)titleDescription accessibilityIdentifier:(NSString *)accessibilityIdentifier detailTextBlock:(id)detailTextBlock selectBlock:(BOOL (^)(YTSettingsCell *, NSUInteger))selectBlock;
+ (instancetype)checkmarkItemWithTitle:(NSString *)title selectBlock:(BOOL (^)(YTSettingsCell *, NSUInteger))selectBlock;
+ (instancetype)checkmarkItemWithTitle:(NSString *)title titleDescription:(NSString *)titleDescription selectBlock:(BOOL (^)(YTSettingsCell *, NSUInteger))selectBlock;
+ (instancetype)checkmarkItemWithTitle:(NSString *)title titleDescription:(NSString *)titleDescription selectBlock:(BOOL (^)(YTSettingsCell *, NSUInteger))selectBlock disabledSelectBlock:(BOOL (^)(YTSettingsCell *, NSUInteger))disabledSelectBlock;
+ (instancetype)switchItemWithTitle:(NSString *)title switchOn:(BOOL)switchOn switchBlock:(BOOL (^)(YTSettingsCell *, BOOL))switchBlock;
+ (instancetype)switchItemWithTitle:(NSString *)title titleDescription:(NSString *)titleDescription accessibilityIdentifier:(NSString *)accessibilityIdentifier switchOn:(BOOL)switchOn switchBlock:(BOOL (^)(YTSettingsCell *, BOOL))switchBlock settingItemId:(int)settingItemId;
+ (instancetype)switchItemWithTitle:(NSString *)title titleDescription:(NSString *)titleDescription accessibilityIdentifier:(NSString *)accessibilityIdentifier switchOn:(BOOL)switchOn switchBlock:(BOOL (^)(YTSettingsCell *, BOOL))switchBlock selectBlock:(BOOL (^)(YTSettingsCell *, NSUInteger))selectBlock settingItemId:(int)settingItemId;
- (instancetype)initWithTitle:(NSString *)title titleDescription:(NSString *)titleDescription;
@end

// ===== YTSettingsSectionItemManager.h =====
@interface YTSettingsSectionItemManager : NSObject
@property (nonatomic, readwrite, weak) GIMMe *gimme;
- (id)parentResponder;
@end

// ===== YTSettingsViewController.h =====
@interface YTSettingsViewController : YTStyledViewController
- (NSMutableDictionary <NSNumber *, YTSettingsSectionController *> *)settingsSectionControllers;
- (void)setSectionItems:(NSMutableArray <YTSettingsSectionItem *> *)sectionItems forCategory:(NSInteger)category title:(NSString *)title titleDescription:(NSString *)titleDescription headerHidden:(BOOL)headerHidden;
- (void)setSectionItems:(NSMutableArray <YTSettingsSectionItem *> *)sectionItems forCategory:(NSInteger)category title:(NSString *)title icon:(YTIIcon *)icon titleDescription:(NSString *)titleDescription headerHidden:(BOOL)headerHidden; // 19.03.2+
- (void)pushViewController:(UIViewController *)viewController;
- (void)reloadData;
@end

// ===== YTShortsPlayerViewController.h =====
// This class extends YTReelPlayerViewControllerSub on YouTube version 17, but YTReelPlayerViewController on newer
@interface YTShortsPlayerViewController : YTReelPlayerViewController
@end

// ===== YTSingleVideo.h =====
typedef NS_ENUM(NSInteger, YTSingleVideoType) {
    YTSingleVideoTypeVideo,
    YTSingleVideoTypeAdInterrupt,
    YTSingleVideoTypeContentInterstitial,
    YTSingleVideoTypeTrailer,
};

@interface YTSingleVideo : NSObject
- (MLVideo *)video; // Deprecated
- (NSString *)videoId;
- (YTPlaybackData *)playbackData;
- (YTSingleVideoType)videoType;
@end

// ===== YTSingleVideoController.h =====
@interface YTSingleVideoController : NSObject <MLQueuePlayerDelegate>
@property (nonatomic, weak, readwrite) NSObject <YTSingleVideoControllerDelegate> *delegate;
@property (nonatomic, strong, readwrite) MLPlayerStickySettings *mediaStickySettings;
@property (nonatomic, strong, readwrite) MLHAMPlayerItem *playerItem;
- (YTSingleVideo *)singleVideo;
- (YTSingleVideo *)videoData;
- (NSArray <MLFormat *> *)selectableVideoFormats;
- (BOOL)isMuted;
- (void)setMuted:(BOOL)muted;
- (void)reloadPlayerWithContext:(MLPlayerReloadContext *)context;
@end

// ===== YTSingleVideoControllerDelegate.h =====
#import <Foundation/NSObject.h>

@protocol YTSingleVideoControllerDelegate <NSObject>
- (void)singleVideoController:(id)controller requiresReloadWithContext:(id)context;
- (void)singleVideoController:(id)controller externalPlaybackActiveStateDidChange:(id)arg2;
@end

// ===== YTSingleVideoSequencer.h =====
#import <Foundation/NSObject.h>

@interface YTSingleVideoSequencer : NSObject
- (void)restartContentSequenceWithSeekSource:(int)seekSource;
- (void)restartContentSequence;
@end

// ===== YTSingleVideoTime.h =====
#import <CoreGraphics/CoreGraphics.h>

@interface YTSingleVideoTime : NSObject
@property (nonatomic, readonly, assign) CGFloat absoluteTime;
@property (nonatomic, readonly, assign) CGFloat time;
@property (nonatomic, readonly, assign) CGFloat productionTime;
+ (instancetype)zero;
+ (instancetype)timeWithTime:(CGFloat)time;
+ (instancetype)timeWithTime:(CGFloat)time productionTime:(CGFloat)productionTime;
@end

// ===== YTSlideForActionsView.h =====
#import <UIKit/UIKit.h>

@interface YTSlideForActionsView : UIView
@property (nonatomic, assign, readwrite) BOOL actionsEnabledRight;
@property (nonatomic, assign, readwrite) BOOL enableMinSnap;
@property (nonatomic, assign, readwrite) BOOL enableHapticFeedback;
@end

// ===== YTSlimVideoDetailsActionView.h =====
@interface YTSlimVideoDetailsActionView : UIView
@property (nonatomic, strong, readwrite) YTIFormattedStringLabel *label;
@property (nonatomic, weak, readwrite) YTSlimVideoScrollableDetailsActionsView *visibilityDelegate;
@property (nonatomic) __weak id delegate;
@property (nonatomic, assign, readwrite, getter=isToggled) BOOL toggled;
- (instancetype)initWithSlimMetadataButtonSupportedRenderer:(id)renderer;
@end

// ===== YTSlimVideoDetailsActionViewDelegate.h =====
@protocol YTSlimVideoDetailsActionViewDelegate <NSObject>
- (void)didTapButton:(YTQTMButton *)button fromRect:(CGRect)rect inView:(UIView *)view;
- (void)handleLongPressOnButton:(YTQTMButton *)button fromRect:(CGRect)rect inView:(UIView *)view;
@end

// ===== YTSlimVideoDetailsActionsView.h =====
@interface YTSlimVideoDetailsActionsView : UIScrollView
@property (nonatomic, weak, readwrite) NSObject <YTSlimVideoDetailsActionViewDelegate> *videoActionsDelegate;
@end

// ===== YTSlimVideoMetadataExpandingBehavior.h =====
@interface YTSlimVideoMetadataExpandingBehavior : NSObject <YTSlimVideoScrollableActionBarCellControllerDelegate>
@end

// ===== YTSlimVideoScrollableActionBarCell.h =====
@interface YTSlimVideoScrollableActionBarCell : UICollectionViewCell <YTSlimVideoScrollableDetailsActionsProtocol, YTCollectionViewCellProtocol>
@end

// ===== YTSlimVideoScrollableActionBarCellController.h =====
@interface YTSlimVideoScrollableActionBarCellController : YTInnerTubeCellController
@property (nonatomic, weak, readwrite) NSObject <YTSlimVideoScrollableActionBarCellControllerDelegate> *delegate;
@end

// ===== YTSlimVideoScrollableActionBarCellControllerDelegate.h =====
#import <Foundation/NSObject.h>

@protocol YTSlimVideoScrollableActionBarCellControllerDelegate <NSObject>
@required
- (NSString *)videoId;
@end

// ===== YTSlimVideoScrollableDetailsActionsProtocol.h =====
@protocol YTSlimVideoScrollableDetailsActionsProtocol
- (YTSlimVideoDetailsActionView *)offlineActionView;
@end

// ===== YTSlimVideoScrollableDetailsActionsView.h =====
@interface YTSlimVideoScrollableDetailsActionsView : UIScrollView
@property (nonatomic, weak, readwrite) NSObject <YTSlimVideoDetailsActionViewDelegate> *videoActionsDelegate;
@end

// ===== YTStyledViewController.h =====
@interface YTStyledViewController : YTMultiSizeViewController
- (id)parentResponder;
@end

// ===== YTSystemNotifications.h =====
#import <Foundation/NSObject.h>

@interface YTSystemNotifications : NSObject
- (void)addSystemNotificationsObserver:(id <YTSystemNotificationsObserver>)observer;
- (void)callBlockForEveryObserver:(void (^)(id <YTSystemNotificationsObserver>))block;
@end

// ===== YTSystemNotificationsObserver.h =====
@protocol YTSystemNotificationsObserver <YTApplicationNotificationsObserver>
@end

// ===== YTToastResponderEvent.h =====
#import <Foundation/NSObject.h>

@interface YTToastResponderEvent : NSObject
+ (instancetype)eventWithMessage:(NSString *)message firstResponder:(id)firstResponder;
- (void)send;
@end

// ===== YTTouchFeedbackController.h =====
@interface YTTouchFeedbackController : NSObject <UIGestureRecognizerDelegate>
@property (nonatomic, strong, readwrite) YTTouchFeedbackView *touchFeedbackView;
- (instancetype)initWithView:(id)view;
@end

// ===== YTTouchFeedbackView.h =====
@interface YTTouchFeedbackView : UIView
@property (nonatomic, assign, readwrite) CGFloat customCornerRadius;
@end

// ===== YTTypeStyle.h =====
@interface YTTypeStyle : NSObject
+ (YTDefaultTypeStyle *)defaultTypeStyle;
@end

// ===== YTUIResources.h =====
#import <UIKit/UIImage.h>

@interface YTUIResources : NSObject
+ (UIImage *)actionsheetDefaultImage;
+ (UIImage *)actionsheetUnsubscribeImage;
+ (UIImage *)audioFillWithColor:(UIColor *)color;
+ (UIImage *)bookmarkOutline;
+ (UIImage *)closedCaptionIconImage;
+ (UIImage *)iconAccountCircle;
+ (UIImage *)iconAccountCircleDark;
+ (UIImage *)iconCheckTemplateImage;
+ (UIImage *)tabIconAccountImageWithSelected:(BOOL)selected;
+ (UIImage *)xCircleOutline;
+ (UIImage *)outlineTextWithColor:(UIColor *)color;
+ (UIImage *)tintImage:(UIImage *)image color:(UIColor *)color;
+ (BOOL)delhiIconsEnabled;
@end

// ===== YTUIUtils.h =====
#import <UIKit/UIKit.h>

@interface YTUIUtils : NSObject
+ (BOOL)canOpenURL:(NSURL *)url;
+ (BOOL)openURL:(NSURL *)url;
+ (CGFloat)appPortraitWidth;
+ (CGFloat)appPortraitHeight;
+ (NSInteger)horizontalSizeClass;
+ (NSInteger)verticalSizeClass;
+ (UIViewController *)topViewControllerForPresenting;
+ (NSString *)localizedCount:(NSUInteger)count;
@end

// ===== YTUnknownEntityModel.h =====
#import <Foundation/Foundation.h>

@interface YTUnknownEntityModel : NSObject
- (NSData *)data;
@end

// ===== YTUserDefaults.h =====
#import <Foundation/NSObject.h>

@interface YTUserDefaults : NSObject
- (NSInteger)persistentUserCaptionVisibility;
- (void)setPersistentUserCaptionVisibility:(NSInteger)visibility;
- (NSString *)persistentCaptionLanguageCode;
- (void)setPersistentCaptionLanguageCode:(NSString *)code;
@end

// ===== YTVRCaptionOverlayViewController.h =====
@interface YTVRCaptionOverlayViewController : YTFormat3CaptionViewController
@end

// ===== YTVarispeedSwitchController.h =====
@interface YTVarispeedSwitchController : NSObject
@property (nonatomic, weak, readwrite) id <YTVarispeedSwitchControllerDelegate> delegate;
@end

// ===== YTVarispeedSwitchControllerDelegate.h =====
#import <CoreGraphics/CGGeometry.h>
#import <Foundation/NSObject.h>

@class YTVarispeedSwitchController;

@protocol YTVarispeedSwitchControllerDelegate <NSObject>
- (float)currentPlaybackRateForVarispeedSwitchController:(YTVarispeedSwitchController *)varispeedSwitchController;
- (void)varispeedSwitchController:(YTVarispeedSwitchController *)varispeedSwitchController didSelectRate:(float)playbackRate;
@end

// ===== YTVarispeedSwitchControllerImpl.h =====
@interface YTVarispeedSwitchControllerImpl : NSObject
@property (nonatomic, weak, readwrite) id <YTVarispeedSwitchControllerDelegate> delegate;
@end

// ===== YTVarispeedSwitchControllerOption.h =====
#import <Foundation/NSObject.h>
#import <Foundation/NSString.h>

@interface YTVarispeedSwitchControllerOption : NSObject
- (instancetype)initWithTitle:(NSString *)title rate:(float)rate;
@end

// ===== YTVersionUtils.h =====
#import <Foundation/NSObject.h>

@interface YTVersionUtils : NSObject
+ (NSString *)appVersion;
@end

// ===== YTVideoCellController.h =====
@interface YTVideoCellController : YTInnerTubeCellController
@end

// ===== YTVideoElementCellController.h =====
@interface YTVideoElementCellController : YTElementsCellController
@end

// ===== YTVideoNode.h =====
@interface YTVideoNode : ELMCellNode
@end

// ===== YTVideoPlayerOverlayDelegate.h =====
#import <Foundation/NSObject.h>

@protocol YTVideoPlayerOverlayDelegate <NSObject>
@required
- (void)serMuted:(BOOL)muted;
@end

// ===== YTVideoQualitySwitchOriginalController.h =====
#import <Foundation/NSObject.h>

@interface YTVideoQualitySwitchOriginalController : NSObject
- (instancetype)initWithParentResponder:(id)responder;
@end

// ===== YTVideoQualitySwitchRedesignedController.h =====
@interface YTVideoQualitySwitchRedesignedController : NSObject
- (instancetype)initWithServiceRegistryScope:(id)scope parentResponder:(id)responder;
- (NSArray *)addRestrictedFormats:(NSArray <MLFormat *> *)formats;
- (void)setActiveVideo:(YTSingleVideoController *)video;
@end

// ===== YTVideoWithContextNode.h =====
@interface YTVideoWithContextNode : YTVideoNode
@property (nonatomic, weak, readwrite) id parentResponder;
@end

// ===== YTWatchController.h =====
@interface YTWatchController : NSObject <YTPlayerViewControllerUIDelegate>
@property (nonatomic, strong, readwrite) YTWatchPlaybackController *watchPlaybackController;
- (void)showFullScreen;
- (void)showSmallScreen;
- (void)reloadStartPlayback:(BOOL)startPlayback;
@end

// ===== YTWatchLayerViewController.h =====
@interface YTWatchLayerViewController : UIViewController
- (YTPlayerViewController *)playerViewController;
@end

// ===== YTWatchMetadataPanelStateResponderProvider.h =====
#import <Foundation/NSObject.h>

@protocol YTWatchMetadataPanelStateResponderProvider <NSObject>
@end

// ===== YTWatchMiniBarViewController.h =====
#import <UIKit/UIKit.h>

@interface YTWatchMiniBarViewController : UIViewController
@property (nonatomic, assign, readwrite, getter=isActivated) BOOL activated;
@property (nonatomic, assign, readwrite, getter=isVisible) BOOL visible;
@end

// ===== YTWatchNextResultsViewController.h =====
@interface YTWatchNextResultsViewController : YTInnerTubeCollectionViewController
@end

// ===== YTWatchPlaybackController.h =====
#import <Foundation/NSObject.h>

@interface YTWatchPlaybackController : NSObject
@end

// ===== YTWatchPlayerViewLayoutSource.h =====
#import <Foundation/NSObject.h>

@protocol YTWatchPlayerViewLayoutSource <NSObject>
@end

// ===== YTWatchPullToFullController.h =====
@interface YTWatchPullToFullController : NSObject
@property (nonatomic, strong, readwrite) id <YTWatchPlayerViewLayoutSource> playerViewSource;
@end

// ===== YTWatchTransition.h =====
@interface YTWatchTransition : NSObject
- (instancetype)initWithNavEndpoint:(YTICommand *)navEndpoint watchEndpointSource:(int)watchEndpointSource forcePlayerReload:(BOOL)forcePlayerReload;
@end;

// ===== YTWatchViewController.h =====
@interface YTWatchViewController : UIViewController <YTWatchPlayerViewLayoutSource>
@property (nonatomic, weak, readwrite) YTPlayerViewController *playerViewController;
@property (nonatomic, strong, readwrite) YTWatchPullToFullController *pullToFullController;
- (NSUInteger)allowedFullScreenOrientations;
@end

// ===== YTWrapperSplitViewController.h =====
@interface YTWrapperSplitViewController : YTHeaderContentComboViewController
- (void)updateSplitPane;
- (void)updateSplitPane_compact;
- (void)updateSplitPane_regular;
- (void)maybeSendContentUpdateWithType:(NSUInteger)type;
@end

// ===== _ASCollectionViewCell.h =====
#import <UIKit/UIKit.h>

@interface _ASCollectionViewCell : UICollectionViewCell
@property (nonatomic, strong, readwrite) ASCollectionElement *element;
- (ASCellNode *)node; // Usually returns ELMCellNode
@end

// ===== _ASDisplayView.h =====
@interface _ASDisplayView : UIView
@property (nonatomic, copy, readwrite) NSString *accessibilityLabel;
@property (assign, nonatomic) ASDisplayNode *keepalive_node;
@end

// ===== HPlus helper: PAC.h =====
#ifndef PTRAUTH_HELPERS_H
#define PTRAUTH_HELPERS_H
// Helpers for PAC archs.
// https://gist.github.com/summertriangle-dev/6b0449ce561f756ac82a4bc3de7af30a

// If the compiler understands __arm64e__, assume it's paired with an SDK that has
// ptrauth.h. Otherwise, it'll probably error if we try to include it so don't.
#if __arm64e__
#include <ptrauth.h>
#endif

#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wunused-function"

// Given a pointer to instructions, sign it so you can call it like a normal fptr.
static void *make_sym_callable(void *ptr) {
#if __arm64e__
    if (ptr == NULL)
        return NULL;
    ptr = ptrauth_sign_unauthenticated(ptrauth_strip(ptr, ptrauth_key_function_pointer), ptrauth_key_function_pointer, 0);
#endif
    return ptr;
}

// Given a function pointer, strip the PAC so you can read the instructions.
static void *make_sym_readable(void *ptr) {
#if __arm64e__
    if (ptr == NULL)
        return NULL;
    ptr = ptrauth_strip(ptr, ptrauth_key_function_pointer);
#endif
    return ptr;
}

#pragma clang diagnostic pop
#endif

// ===== HPlus helper: Misc.h =====
#ifndef _PS_MISC
#define _PS_MISC

#import <CoreFoundation/CFString.h>
#import <Foundation/NSFileManager.h>
#import <Foundation/NSString.h>
#import <substrate.h>

#if TARGET_OS_SIMULATOR

#import <UIKit/UIFunctions.h>

#define realPath(path) [UISystemRootDirectory() stringByAppendingPathComponent:path]
#define realPath2(path) [realPath(path) UTF8String]
#define realPrefPath(domain) [NSString stringWithFormat:@"%@/Library/Preferences/%@.plist", @(getenv("SIMULATOR_SHARED_RESOURCES_DIRECTORY")), domain]

#else

#define realPath(path) (path)
#define realPath2(path) ([path UTF8String])
#define realPrefPath(domain) [NSString stringWithFormat:@"/var/mobile/Library/Preferences/%@.plist", domain]

#endif

#define fileExist(path) [[NSFileManager defaultManager] fileExistsAtPath:path]
#define CFStringEqual(s1, s2) (CFStringCompare(s1, s2, kCFCompareCaseInsensitive) == kCFCompareEqualTo)
#define NSStringEqual(str1, str2) ([str1 isEqualToString:str2])

#define _PSFindSymbolCallable(image, name) make_sym_callable(MSFindSymbol(image, name))
#define _PSFindSymbolReadable(image, name) make_sym_readable(MSFindSymbol(image, name))

#ifdef THEOS_PACKAGE_SCHEME_ROOTHIDE

#include <roothide.h>

#define PS_ROOT_PATH(path) jbroot(path)
#define PS_ROOT_PATH_NS(path) jbroot(path)

#else

#import <rootless.h>

#if TARGET_OS_SIMULATOR

#define PS_ROOT_PATH(path) realPath2([NSString stringWithUTF8String:path])
#define PS_ROOT_PATH_NS(path) realPath(path)

#else

#define PS_ROOT_PATH(path) ROOT_PATH(path)
#define PS_ROOT_PATH_NS(path) ROOT_PATH_NS(path)

#endif

#endif

#endif

#endif // YOUTUBEHEADER_COMBINED_H
