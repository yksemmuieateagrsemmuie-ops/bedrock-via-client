#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class DisconnectFailReason : std::int32_t {
    Unknown = 0,
    CantConnectNoInternet = 1,
    NoPermissions = 2,
    UnrecoverableError = 3,
    ThirdPartyBlocked = 4,
    ThirdPartyNoInternet = 5,
    ThirdPartyBadIP = 6,
    ThirdPartyNoServerOrServerLocked = 7,
    VersionMismatch = 8,
    SkinIssue = 9,
    InviteSessionNotFound = 10,
    EduLevelSettingsMissing = 11,
    LocalServerNotFound = 12,
    LegacyDisconnect = 13,
    InternalUserLeaveGameAttempted = 14,
    PlatformLockedSkinsError = 15,
    RealmsWorldUnassigned = 16,
    RealmsServerCantConnect = 17,
    RealmsServerHidden = 18,
    RealmsServerDisabledBeta = 19,
    RealmsServerDisabled = 20,
    CrossPlatformDisabled = 21,
    TestonlyCantConnect = 22,
    SessionNotFound = 23,
    ClientSettingsIncompatibleWithServer = 24,
    ServerFull = 25,
    InvalidPlatformSkin = 26,
    EditionVersionMismatch = 27,
    EditionMismatch = 28,
    LevelNewerThanExeVersion = 29,
    InternalNoFailOccurred = 30,
    BannedSkin = 31,
    Timeout = 32,
    ServerNotFound = 33,
    OutdatedServer = 34,
    OutdatedClient = 35,
    NoPremiumPlatform = 36,
    MultiplayerDisabled = 37,
    NoWiFi = 38,
    WorldCorruption = 39,
    NoReason = 40,
    Disconnected = 41,
    InvalidPlayer = 42,
    LoggedInOtherLocation = 43,
    ServerIdConflict = 44,
    NotAllowed = 45,
    NotAuthenticated = 46,
    InvalidTenant = 47,
    UnknownPacket = 48,
    UnexpectedPacket = 49,
    InvalidCommandRequestPacket = 50,
    HostSuspended = 51,
    LoginPacketNoRequest = 52,
    LoginPacketNoCert = 53,
    MissingClient = 54,
    Kicked = 55,
    KickedForExploit = 56,
    KickedForIdle = 57,
    ResourcePackProblem = 58,
    IncompatiblePack = 59,
    OutOfStorage = 60,
    InvalidLevel = 61,
    DisconnectPacket = 62,
    BlockMismatch = 63,
    InvalidHeights = 64,
    InvalidWidths = 65,
    ConnectionLost = 66,
    ZombieConnection = 67,
    Shutdown = 68,
    ReasonNotSet = 69,
    LoadingStateTimeout = 70,
    ResourcePackLoadingFailed = 71,
    SearchingForSessionLoadingScreenFailed = 72,
    NetherNetProtocolVersion = 73,
    SubsystemStatusError = 74,
    EmptyAuthFromDiscovery = 75,
    EmptyUrlFromDiscovery = 76,
    ExpiredAuthFromDiscovery = 77,
    UnknownSignalServiceSignInFailure = 78,
    XBLJoinLobbyFailure = 79,
    UnspecifiedClientInstanceDisconnection = 80,
    NetherNetSessionNotFound = 81,
    NetherNetCreatePeerConnection = 82,
    NetherNetICE = 83,
    NetherNetConnectRequest = 84,
    NetherNetConnectResponse = 85,
    NetherNetNegotiationTimeout = 86,
    NetherNetInactivityTimeout = 87,
    StaleConnectionBeingReplaced = 88,
    RealmsSessionNotFound = 89,
    BadPacket = 90,
    NetherNetFailedToCreateOffer = 91,
    NetherNetFailedToCreateAnswer = 92,
    NetherNetFailedToSetLocalDescription = 93,
    NetherNetFailedToSetRemoteDescription = 94,
    NetherNetNegotiationTimeoutWaitingForResponse = 95,
    NetherNetNegotiationTimeoutWaitingForAccept = 96,
    NetherNetIncomingConnectionIgnored = 97,
    NetherNetSignalingParsingFailure = 98,
    NetherNetSignalingUnknownError = 99,
    NetherNetSignalingUnicastDeliveryFailed = 100,
    NetherNetSignalingBroadcastDeliveryFailed = 101,
    NetherNetSignalingGenericDeliveryFailed = 102,
    EditorMismatchEditorWorld = 103,
    EditorMismatchVanillaWorld = 104,
    WorldTransferNotPrimaryClient = 105,
    InternalRequestServerShutdown = 106,
    ClientGameSetupCancelled = 107,
    ClientGameSetupFailed = 108,
    NoVenue = 109,
    NetherNetSignalingSigninFailed = 110,
    SessionAccessDenied = 111,
    ServiceSigninIssue = 112,
    NetherNetNoSignalingChannel = 113,
    NetherNetNotLoggedIn = 114,
    NetherNetClientSignalingError = 115,
    SubClientLoginDisabled = 116,
    DeepLinkTryingToOpenDemoWorldWhileSignedIn = 117,
    AsyncJoinTaskDenied = 118,
    RealmsTimelineRequired = 119,
    GuestWithoutHost = 120,
    FailedToJoinExperience = 121,
    NetherNetDataChannelClosed = 122,
    DiscoveryEnvironmentMismatch = 123,
    HostWithoutKeys = 124,
    HostSignedOut = 125,
    ScriptWatchdogException = 126,
    ScriptMemoryLimitExceeded = 127,
    StorageLowDuringGameplay = 128,
    StorageFullDuringGameplay = 129,
    LevelStorageCorruption = 130,
    EditionMismatchVanillaToEdu = 131,
    EditionMismatchEduToVanilla = 132,
    EditorMismatchEditorToVanilla = 133,
    EditorMismatchVanillaToEditor = 134,
    DenyListed = 135,
    NonceMissing = 136,
    NonceNotFound = 137,
    NonceExpired = 138,
    NonceNotValid = 139,
    HostDisconnected = 140,
    EditorJoinIntentPolicyFailure = 141,
    NetherNetIdentityNotAllowed = 142,
    InvalidName = 143,
    ExpiredToken = 144,
    HostAcceptsNoTypeOfAuth = 145,
    NotAuthenticatedFastFail = 146,
    EditorNotAllowed = 147,
    MissingStructureData = 148,
    UnsupportedTransport = 149,
    SubClientLoginNotBound = 150,
    SessionRuntimeError = 151,
    SessionInvalidResponse = 152,
    SessionNetworkError = 153,
    SessionServiceError = 154,
    SessionServiceUnavailable = 155,
    SessionThrottled = 156,
    SessionRequestRejected = 157,
    SessionUnknownError = 158,
    BrokenData = 159,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct DisconnectFailReason_ { using type = ::bedrock::protocol::DisconnectFailReason; };

}  // namespace detail

template <int V> using DisconnectFailReason_ = typename detail::DisconnectFailReason_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::DisconnectFailReason, 160> values_v<::bedrock::protocol::DisconnectFailReason>{{
    ::bedrock::protocol::DisconnectFailReason::Unknown,
    ::bedrock::protocol::DisconnectFailReason::CantConnectNoInternet,
    ::bedrock::protocol::DisconnectFailReason::NoPermissions,
    ::bedrock::protocol::DisconnectFailReason::UnrecoverableError,
    ::bedrock::protocol::DisconnectFailReason::ThirdPartyBlocked,
    ::bedrock::protocol::DisconnectFailReason::ThirdPartyNoInternet,
    ::bedrock::protocol::DisconnectFailReason::ThirdPartyBadIP,
    ::bedrock::protocol::DisconnectFailReason::ThirdPartyNoServerOrServerLocked,
    ::bedrock::protocol::DisconnectFailReason::VersionMismatch,
    ::bedrock::protocol::DisconnectFailReason::SkinIssue,
    ::bedrock::protocol::DisconnectFailReason::InviteSessionNotFound,
    ::bedrock::protocol::DisconnectFailReason::EduLevelSettingsMissing,
    ::bedrock::protocol::DisconnectFailReason::LocalServerNotFound,
    ::bedrock::protocol::DisconnectFailReason::LegacyDisconnect,
    ::bedrock::protocol::DisconnectFailReason::InternalUserLeaveGameAttempted,
    ::bedrock::protocol::DisconnectFailReason::PlatformLockedSkinsError,
    ::bedrock::protocol::DisconnectFailReason::RealmsWorldUnassigned,
    ::bedrock::protocol::DisconnectFailReason::RealmsServerCantConnect,
    ::bedrock::protocol::DisconnectFailReason::RealmsServerHidden,
    ::bedrock::protocol::DisconnectFailReason::RealmsServerDisabledBeta,
    ::bedrock::protocol::DisconnectFailReason::RealmsServerDisabled,
    ::bedrock::protocol::DisconnectFailReason::CrossPlatformDisabled,
    ::bedrock::protocol::DisconnectFailReason::TestonlyCantConnect,
    ::bedrock::protocol::DisconnectFailReason::SessionNotFound,
    ::bedrock::protocol::DisconnectFailReason::ClientSettingsIncompatibleWithServer,
    ::bedrock::protocol::DisconnectFailReason::ServerFull,
    ::bedrock::protocol::DisconnectFailReason::InvalidPlatformSkin,
    ::bedrock::protocol::DisconnectFailReason::EditionVersionMismatch,
    ::bedrock::protocol::DisconnectFailReason::EditionMismatch,
    ::bedrock::protocol::DisconnectFailReason::LevelNewerThanExeVersion,
    ::bedrock::protocol::DisconnectFailReason::InternalNoFailOccurred,
    ::bedrock::protocol::DisconnectFailReason::BannedSkin,
    ::bedrock::protocol::DisconnectFailReason::Timeout,
    ::bedrock::protocol::DisconnectFailReason::ServerNotFound,
    ::bedrock::protocol::DisconnectFailReason::OutdatedServer,
    ::bedrock::protocol::DisconnectFailReason::OutdatedClient,
    ::bedrock::protocol::DisconnectFailReason::NoPremiumPlatform,
    ::bedrock::protocol::DisconnectFailReason::MultiplayerDisabled,
    ::bedrock::protocol::DisconnectFailReason::NoWiFi,
    ::bedrock::protocol::DisconnectFailReason::WorldCorruption,
    ::bedrock::protocol::DisconnectFailReason::NoReason,
    ::bedrock::protocol::DisconnectFailReason::Disconnected,
    ::bedrock::protocol::DisconnectFailReason::InvalidPlayer,
    ::bedrock::protocol::DisconnectFailReason::LoggedInOtherLocation,
    ::bedrock::protocol::DisconnectFailReason::ServerIdConflict,
    ::bedrock::protocol::DisconnectFailReason::NotAllowed,
    ::bedrock::protocol::DisconnectFailReason::NotAuthenticated,
    ::bedrock::protocol::DisconnectFailReason::InvalidTenant,
    ::bedrock::protocol::DisconnectFailReason::UnknownPacket,
    ::bedrock::protocol::DisconnectFailReason::UnexpectedPacket,
    ::bedrock::protocol::DisconnectFailReason::InvalidCommandRequestPacket,
    ::bedrock::protocol::DisconnectFailReason::HostSuspended,
    ::bedrock::protocol::DisconnectFailReason::LoginPacketNoRequest,
    ::bedrock::protocol::DisconnectFailReason::LoginPacketNoCert,
    ::bedrock::protocol::DisconnectFailReason::MissingClient,
    ::bedrock::protocol::DisconnectFailReason::Kicked,
    ::bedrock::protocol::DisconnectFailReason::KickedForExploit,
    ::bedrock::protocol::DisconnectFailReason::KickedForIdle,
    ::bedrock::protocol::DisconnectFailReason::ResourcePackProblem,
    ::bedrock::protocol::DisconnectFailReason::IncompatiblePack,
    ::bedrock::protocol::DisconnectFailReason::OutOfStorage,
    ::bedrock::protocol::DisconnectFailReason::InvalidLevel,
    ::bedrock::protocol::DisconnectFailReason::DisconnectPacket,
    ::bedrock::protocol::DisconnectFailReason::BlockMismatch,
    ::bedrock::protocol::DisconnectFailReason::InvalidHeights,
    ::bedrock::protocol::DisconnectFailReason::InvalidWidths,
    ::bedrock::protocol::DisconnectFailReason::ConnectionLost,
    ::bedrock::protocol::DisconnectFailReason::ZombieConnection,
    ::bedrock::protocol::DisconnectFailReason::Shutdown,
    ::bedrock::protocol::DisconnectFailReason::ReasonNotSet,
    ::bedrock::protocol::DisconnectFailReason::LoadingStateTimeout,
    ::bedrock::protocol::DisconnectFailReason::ResourcePackLoadingFailed,
    ::bedrock::protocol::DisconnectFailReason::SearchingForSessionLoadingScreenFailed,
    ::bedrock::protocol::DisconnectFailReason::NetherNetProtocolVersion,
    ::bedrock::protocol::DisconnectFailReason::SubsystemStatusError,
    ::bedrock::protocol::DisconnectFailReason::EmptyAuthFromDiscovery,
    ::bedrock::protocol::DisconnectFailReason::EmptyUrlFromDiscovery,
    ::bedrock::protocol::DisconnectFailReason::ExpiredAuthFromDiscovery,
    ::bedrock::protocol::DisconnectFailReason::UnknownSignalServiceSignInFailure,
    ::bedrock::protocol::DisconnectFailReason::XBLJoinLobbyFailure,
    ::bedrock::protocol::DisconnectFailReason::UnspecifiedClientInstanceDisconnection,
    ::bedrock::protocol::DisconnectFailReason::NetherNetSessionNotFound,
    ::bedrock::protocol::DisconnectFailReason::NetherNetCreatePeerConnection,
    ::bedrock::protocol::DisconnectFailReason::NetherNetICE,
    ::bedrock::protocol::DisconnectFailReason::NetherNetConnectRequest,
    ::bedrock::protocol::DisconnectFailReason::NetherNetConnectResponse,
    ::bedrock::protocol::DisconnectFailReason::NetherNetNegotiationTimeout,
    ::bedrock::protocol::DisconnectFailReason::NetherNetInactivityTimeout,
    ::bedrock::protocol::DisconnectFailReason::StaleConnectionBeingReplaced,
    ::bedrock::protocol::DisconnectFailReason::RealmsSessionNotFound,
    ::bedrock::protocol::DisconnectFailReason::BadPacket,
    ::bedrock::protocol::DisconnectFailReason::NetherNetFailedToCreateOffer,
    ::bedrock::protocol::DisconnectFailReason::NetherNetFailedToCreateAnswer,
    ::bedrock::protocol::DisconnectFailReason::NetherNetFailedToSetLocalDescription,
    ::bedrock::protocol::DisconnectFailReason::NetherNetFailedToSetRemoteDescription,
    ::bedrock::protocol::DisconnectFailReason::NetherNetNegotiationTimeoutWaitingForResponse,
    ::bedrock::protocol::DisconnectFailReason::NetherNetNegotiationTimeoutWaitingForAccept,
    ::bedrock::protocol::DisconnectFailReason::NetherNetIncomingConnectionIgnored,
    ::bedrock::protocol::DisconnectFailReason::NetherNetSignalingParsingFailure,
    ::bedrock::protocol::DisconnectFailReason::NetherNetSignalingUnknownError,
    ::bedrock::protocol::DisconnectFailReason::NetherNetSignalingUnicastDeliveryFailed,
    ::bedrock::protocol::DisconnectFailReason::NetherNetSignalingBroadcastDeliveryFailed,
    ::bedrock::protocol::DisconnectFailReason::NetherNetSignalingGenericDeliveryFailed,
    ::bedrock::protocol::DisconnectFailReason::EditorMismatchEditorWorld,
    ::bedrock::protocol::DisconnectFailReason::EditorMismatchVanillaWorld,
    ::bedrock::protocol::DisconnectFailReason::WorldTransferNotPrimaryClient,
    ::bedrock::protocol::DisconnectFailReason::InternalRequestServerShutdown,
    ::bedrock::protocol::DisconnectFailReason::ClientGameSetupCancelled,
    ::bedrock::protocol::DisconnectFailReason::ClientGameSetupFailed,
    ::bedrock::protocol::DisconnectFailReason::NoVenue,
    ::bedrock::protocol::DisconnectFailReason::NetherNetSignalingSigninFailed,
    ::bedrock::protocol::DisconnectFailReason::SessionAccessDenied,
    ::bedrock::protocol::DisconnectFailReason::ServiceSigninIssue,
    ::bedrock::protocol::DisconnectFailReason::NetherNetNoSignalingChannel,
    ::bedrock::protocol::DisconnectFailReason::NetherNetNotLoggedIn,
    ::bedrock::protocol::DisconnectFailReason::NetherNetClientSignalingError,
    ::bedrock::protocol::DisconnectFailReason::SubClientLoginDisabled,
    ::bedrock::protocol::DisconnectFailReason::DeepLinkTryingToOpenDemoWorldWhileSignedIn,
    ::bedrock::protocol::DisconnectFailReason::AsyncJoinTaskDenied,
    ::bedrock::protocol::DisconnectFailReason::RealmsTimelineRequired,
    ::bedrock::protocol::DisconnectFailReason::GuestWithoutHost,
    ::bedrock::protocol::DisconnectFailReason::FailedToJoinExperience,
    ::bedrock::protocol::DisconnectFailReason::NetherNetDataChannelClosed,
    ::bedrock::protocol::DisconnectFailReason::DiscoveryEnvironmentMismatch,
    ::bedrock::protocol::DisconnectFailReason::HostWithoutKeys,
    ::bedrock::protocol::DisconnectFailReason::HostSignedOut,
    ::bedrock::protocol::DisconnectFailReason::ScriptWatchdogException,
    ::bedrock::protocol::DisconnectFailReason::ScriptMemoryLimitExceeded,
    ::bedrock::protocol::DisconnectFailReason::StorageLowDuringGameplay,
    ::bedrock::protocol::DisconnectFailReason::StorageFullDuringGameplay,
    ::bedrock::protocol::DisconnectFailReason::LevelStorageCorruption,
    ::bedrock::protocol::DisconnectFailReason::EditionMismatchVanillaToEdu,
    ::bedrock::protocol::DisconnectFailReason::EditionMismatchEduToVanilla,
    ::bedrock::protocol::DisconnectFailReason::EditorMismatchEditorToVanilla,
    ::bedrock::protocol::DisconnectFailReason::EditorMismatchVanillaToEditor,
    ::bedrock::protocol::DisconnectFailReason::DenyListed,
    ::bedrock::protocol::DisconnectFailReason::NonceMissing,
    ::bedrock::protocol::DisconnectFailReason::NonceNotFound,
    ::bedrock::protocol::DisconnectFailReason::NonceExpired,
    ::bedrock::protocol::DisconnectFailReason::NonceNotValid,
    ::bedrock::protocol::DisconnectFailReason::HostDisconnected,
    ::bedrock::protocol::DisconnectFailReason::EditorJoinIntentPolicyFailure,
    ::bedrock::protocol::DisconnectFailReason::NetherNetIdentityNotAllowed,
    ::bedrock::protocol::DisconnectFailReason::InvalidName,
    ::bedrock::protocol::DisconnectFailReason::ExpiredToken,
    ::bedrock::protocol::DisconnectFailReason::HostAcceptsNoTypeOfAuth,
    ::bedrock::protocol::DisconnectFailReason::NotAuthenticatedFastFail,
    ::bedrock::protocol::DisconnectFailReason::EditorNotAllowed,
    ::bedrock::protocol::DisconnectFailReason::MissingStructureData,
    ::bedrock::protocol::DisconnectFailReason::UnsupportedTransport,
    ::bedrock::protocol::DisconnectFailReason::SubClientLoginNotBound,
    ::bedrock::protocol::DisconnectFailReason::SessionRuntimeError,
    ::bedrock::protocol::DisconnectFailReason::SessionInvalidResponse,
    ::bedrock::protocol::DisconnectFailReason::SessionNetworkError,
    ::bedrock::protocol::DisconnectFailReason::SessionServiceError,
    ::bedrock::protocol::DisconnectFailReason::SessionServiceUnavailable,
    ::bedrock::protocol::DisconnectFailReason::SessionThrottled,
    ::bedrock::protocol::DisconnectFailReason::SessionRequestRejected,
    ::bedrock::protocol::DisconnectFailReason::SessionUnknownError,
    ::bedrock::protocol::DisconnectFailReason::BrokenData,
}};

template <>
inline constexpr std::array<std::string_view, 160> names_v<::bedrock::protocol::DisconnectFailReason>{{
    "unknown",
    "cantconnectnointernet",
    "nopermissions",
    "unrecoverableerror",
    "thirdpartyblocked",
    "thirdpartynointernet",
    "thirdpartybadip",
    "thirdpartynoserverorserverlocked",
    "versionmismatch",
    "skinissue",
    "invitesessionnotfound",
    "edulevelsettingsmissing",
    "localservernotfound",
    "legacydisconnect",
    "internaluserleavegameattempted",
    "platformlockedskinserror",
    "realmsworldunassigned",
    "realmsservercantconnect",
    "realmsserverhidden",
    "realmsserverdisabledbeta",
    "realmsserverdisabled",
    "crossplatformdisabled",
    "testonlycantconnect",
    "sessionnotfound",
    "clientsettingsincompatiblewithserver",
    "serverfull",
    "invalidplatformskin",
    "editionversionmismatch",
    "editionmismatch",
    "levelnewerthanexeversion",
    "internalnofailoccurred",
    "bannedskin",
    "timeout",
    "servernotfound",
    "outdatedserver",
    "outdatedclient",
    "nopremiumplatform",
    "multiplayerdisabled",
    "nowifi",
    "worldcorruption",
    "noreason",
    "disconnected",
    "invalidplayer",
    "loggedinotherlocation",
    "serveridconflict",
    "notallowed",
    "notauthenticated",
    "invalidtenant",
    "unknownpacket",
    "unexpectedpacket",
    "invalidcommandrequestpacket",
    "hostsuspended",
    "loginpacketnorequest",
    "loginpacketnocert",
    "missingclient",
    "kicked",
    "kickedforexploit",
    "kickedforidle",
    "resourcepackproblem",
    "incompatiblepack",
    "outofstorage",
    "invalidlevel",
    "disconnectpacket",
    "blockmismatch",
    "invalidheights",
    "invalidwidths",
    "connectionlost",
    "zombieconnection",
    "shutdown",
    "reasonnotset",
    "loadingstatetimeout",
    "resourcepackloadingfailed",
    "searchingforsessionloadingscreenfailed",
    "nethernetprotocolversion",
    "subsystemstatuserror",
    "emptyauthfromdiscovery",
    "emptyurlfromdiscovery",
    "expiredauthfromdiscovery",
    "unknownsignalservicesigninfailure",
    "xbljoinlobbyfailure",
    "unspecifiedclientinstancedisconnection",
    "nethernetsessionnotfound",
    "nethernetcreatepeerconnection",
    "nethernetice",
    "nethernetconnectrequest",
    "nethernetconnectresponse",
    "nethernetnegotiationtimeout",
    "nethernetinactivitytimeout",
    "staleconnectionbeingreplaced",
    "realmssessionnotfound",
    "badpacket",
    "nethernetfailedtocreateoffer",
    "nethernetfailedtocreateanswer",
    "nethernetfailedtosetlocaldescription",
    "nethernetfailedtosetremotedescription",
    "nethernetnegotiationtimeoutwaitingforresponse",
    "nethernetnegotiationtimeoutwaitingforaccept",
    "nethernetincomingconnectionignored",
    "nethernetsignalingparsingfailure",
    "nethernetsignalingunknownerror",
    "nethernetsignalingunicastdeliveryfailed",
    "nethernetsignalingbroadcastdeliveryfailed",
    "nethernetsignalinggenericdeliveryfailed",
    "editormismatcheditorworld",
    "editormismatchvanillaworld",
    "worldtransfernotprimaryclient",
    "internalrequestservershutdown",
    "clientgamesetupcancelled",
    "clientgamesetupfailed",
    "novenue",
    "nethernetsignalingsigninfailed",
    "sessionaccessdenied",
    "servicesigninissue",
    "nethernetnosignalingchannel",
    "nethernetnotloggedin",
    "nethernetclientsignalingerror",
    "subclientlogindisabled",
    "deeplinktryingtoopendemoworldwhilesignedin",
    "asyncjointaskdenied",
    "realmstimelinerequired",
    "guestwithouthost",
    "failedtojoinexperience",
    "nethernetdatachannelclosed",
    "discoveryenvironmentmismatch",
    "hostwithoutkeys",
    "hostsignedout",
    "scriptwatchdogexception",
    "scriptmemorylimitexceeded",
    "storagelowduringgameplay",
    "storagefullduringgameplay",
    "levelstoragecorruption",
    "editionmismatchvanillatoedu",
    "editionmismatchedutovanilla",
    "editormismatcheditortovanilla",
    "editormismatchvanillatoeditor",
    "denylisted",
    "noncemissing",
    "noncenotfound",
    "nonceexpired",
    "noncenotvalid",
    "hostdisconnected",
    "editorjoinintentpolicyfailure",
    "nethernetidentitynotallowed",
    "invalidname",
    "expiredtoken",
    "hostacceptsnotypeofauth",
    "notauthenticatedfastfail",
    "editornotallowed",
    "missingstructuredata",
    "unsupportedtransport",
    "subclientloginnotbound",
    "sessionruntimeerror",
    "sessioninvalidresponse",
    "sessionnetworkerror",
    "sessionserviceerror",
    "sessionserviceunavailable",
    "sessionthrottled",
    "sessionrequestrejected",
    "sessionunknownerror",
    "brokendata",
}};

template <>
inline constexpr std::array<std::string_view, 160> schema_names_v<::bedrock::protocol::DisconnectFailReason>{{
    "UNKNOWN",
    "CANT_CONNECT_NO_INTERNET",
    "NO_PERMISSIONS",
    "UNRECOVERABLE_ERROR",
    "THIRD_PARTY_BLOCKED",
    "THIRD_PARTY_NO_INTERNET",
    "THIRD_PARTY_BAD_IP",
    "THIRD_PARTY_NO_SERVER_OR_SERVER_LOCKED",
    "VERSION_MISMATCH",
    "SKIN_ISSUE",
    "INVITE_SESSION_NOT_FOUND",
    "EDU_LEVEL_SETTINGS_MISSING",
    "LOCAL_SERVER_NOT_FOUND",
    "LEGACY_DISCONNECT",
    "INTERNAL_USER_LEAVE_GAME_ATTEMPTED",
    "PLATFORM_LOCKED_SKINS_ERROR",
    "REALMS_WORLD_UNASSIGNED",
    "REALMS_SERVER_CANT_CONNECT",
    "REALMS_SERVER_HIDDEN",
    "REALMS_SERVER_DISABLED_BETA",
    "REALMS_SERVER_DISABLED",
    "CROSS_PLATFORM_DISABLED",
    "TESTONLY_CANT_CONNECT",
    "SESSION_NOT_FOUND",
    "CLIENT_SETTINGS_INCOMPATIBLE_WITH_SERVER",
    "SERVER_FULL",
    "INVALID_PLATFORM_SKIN",
    "EDITION_VERSION_MISMATCH",
    "EDITION_MISMATCH",
    "LEVEL_NEWER_THAN_EXE_VERSION",
    "INTERNAL_NO_FAIL_OCCURRED",
    "BANNED_SKIN",
    "TIMEOUT",
    "SERVER_NOT_FOUND",
    "OUTDATED_SERVER",
    "OUTDATED_CLIENT",
    "NO_PREMIUM_PLATFORM",
    "MULTIPLAYER_DISABLED",
    "NO_WI_FI",
    "WORLD_CORRUPTION",
    "NO_REASON",
    "DISCONNECTED",
    "INVALID_PLAYER",
    "LOGGED_IN_OTHER_LOCATION",
    "SERVER_ID_CONFLICT",
    "NOT_ALLOWED",
    "NOT_AUTHENTICATED",
    "INVALID_TENANT",
    "UNKNOWN_PACKET",
    "UNEXPECTED_PACKET",
    "INVALID_COMMAND_REQUEST_PACKET",
    "HOST_SUSPENDED",
    "LOGIN_PACKET_NO_REQUEST",
    "LOGIN_PACKET_NO_CERT",
    "MISSING_CLIENT",
    "KICKED",
    "KICKED_FOR_EXPLOIT",
    "KICKED_FOR_IDLE",
    "RESOURCE_PACK_PROBLEM",
    "INCOMPATIBLE_PACK",
    "OUT_OF_STORAGE",
    "INVALID_LEVEL",
    "DISCONNECT_PACKET",
    "BLOCK_MISMATCH",
    "INVALID_HEIGHTS",
    "INVALID_WIDTHS",
    "CONNECTION_LOST",
    "ZOMBIE_CONNECTION",
    "SHUTDOWN",
    "REASON_NOT_SET",
    "LOADING_STATE_TIMEOUT",
    "RESOURCE_PACK_LOADING_FAILED",
    "SEARCHING_FOR_SESSION_LOADING_SCREEN_FAILED",
    "NETHER_NET_PROTOCOL_VERSION",
    "SUBSYSTEM_STATUS_ERROR",
    "EMPTY_AUTH_FROM_DISCOVERY",
    "EMPTY_URL_FROM_DISCOVERY",
    "EXPIRED_AUTH_FROM_DISCOVERY",
    "UNKNOWN_SIGNAL_SERVICE_SIGN_IN_FAILURE",
    "XBL_JOIN_LOBBY_FAILURE",
    "UNSPECIFIED_CLIENT_INSTANCE_DISCONNECTION",
    "NETHER_NET_SESSION_NOT_FOUND",
    "NETHER_NET_CREATE_PEER_CONNECTION",
    "NETHER_NET_ICE",
    "NETHER_NET_CONNECT_REQUEST",
    "NETHER_NET_CONNECT_RESPONSE",
    "NETHER_NET_NEGOTIATION_TIMEOUT",
    "NETHER_NET_INACTIVITY_TIMEOUT",
    "STALE_CONNECTION_BEING_REPLACED",
    "REALMS_SESSION_NOT_FOUND",
    "BAD_PACKET",
    "NETHER_NET_FAILED_TO_CREATE_OFFER",
    "NETHER_NET_FAILED_TO_CREATE_ANSWER",
    "NETHER_NET_FAILED_TO_SET_LOCAL_DESCRIPTION",
    "NETHER_NET_FAILED_TO_SET_REMOTE_DESCRIPTION",
    "NETHER_NET_NEGOTIATION_TIMEOUT_WAITING_FOR_RESPONSE",
    "NETHER_NET_NEGOTIATION_TIMEOUT_WAITING_FOR_ACCEPT",
    "NETHER_NET_INCOMING_CONNECTION_IGNORED",
    "NETHER_NET_SIGNALING_PARSING_FAILURE",
    "NETHER_NET_SIGNALING_UNKNOWN_ERROR",
    "NETHER_NET_SIGNALING_UNICAST_DELIVERY_FAILED",
    "NETHER_NET_SIGNALING_BROADCAST_DELIVERY_FAILED",
    "NETHER_NET_SIGNALING_GENERIC_DELIVERY_FAILED",
    "EDITOR_MISMATCH_EDITOR_WORLD",
    "EDITOR_MISMATCH_VANILLA_WORLD",
    "WORLD_TRANSFER_NOT_PRIMARY_CLIENT",
    "INTERNAL_REQUEST_SERVER_SHUTDOWN",
    "CLIENT_GAME_SETUP_CANCELLED",
    "CLIENT_GAME_SETUP_FAILED",
    "NO_VENUE",
    "NETHER_NET_SIGNALING_SIGNIN_FAILED",
    "SESSION_ACCESS_DENIED",
    "SERVICE_SIGNIN_ISSUE",
    "NETHER_NET_NO_SIGNALING_CHANNEL",
    "NETHER_NET_NOT_LOGGED_IN",
    "NETHER_NET_CLIENT_SIGNALING_ERROR",
    "SUB_CLIENT_LOGIN_DISABLED",
    "DEEP_LINK_TRYING_TO_OPEN_DEMO_WORLD_WHILE_SIGNED_IN",
    "ASYNC_JOIN_TASK_DENIED",
    "REALMS_TIMELINE_REQUIRED",
    "GUEST_WITHOUT_HOST",
    "FAILED_TO_JOIN_EXPERIENCE",
    "NETHER_NET_DATA_CHANNEL_CLOSED",
    "DISCOVERY_ENVIRONMENT_MISMATCH",
    "HOST_WITHOUT_KEYS",
    "HOST_SIGNED_OUT",
    "SCRIPT_WATCHDOG_EXCEPTION",
    "SCRIPT_MEMORY_LIMIT_EXCEEDED",
    "STORAGE_LOW_DURING_GAMEPLAY",
    "STORAGE_FULL_DURING_GAMEPLAY",
    "LEVEL_STORAGE_CORRUPTION",
    "EDITION_MISMATCH_VANILLA_TO_EDU",
    "EDITION_MISMATCH_EDU_TO_VANILLA",
    "EDITOR_MISMATCH_EDITOR_TO_VANILLA",
    "EDITOR_MISMATCH_VANILLA_TO_EDITOR",
    "DENY_LISTED",
    "NONCE_MISSING",
    "NONCE_NOT_FOUND",
    "NONCE_EXPIRED",
    "NONCE_NOT_VALID",
    "HOST_DISCONNECTED",
    "EDITOR_JOIN_INTENT_POLICY_FAILURE",
    "NETHER_NET_IDENTITY_NOT_ALLOWED",
    "INVALID_NAME",
    "EXPIRED_TOKEN",
    "HOST_ACCEPTS_NO_TYPE_OF_AUTH",
    "NOT_AUTHENTICATED_FAST_FAIL",
    "EDITOR_NOT_ALLOWED",
    "MISSING_STRUCTURE_DATA",
    "UNSUPPORTED_TRANSPORT",
    "SUB_CLIENT_LOGIN_NOT_BOUND",
    "SESSION_RUNTIME_ERROR",
    "SESSION_INVALID_RESPONSE",
    "SESSION_NETWORK_ERROR",
    "SESSION_SERVICE_ERROR",
    "SESSION_SERVICE_UNAVAILABLE",
    "SESSION_THROTTLED",
    "SESSION_REQUEST_REJECTED",
    "SESSION_UNKNOWN_ERROR",
    "BROKEN_DATA",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::DisconnectFailReason>{"DisconnectFailReason"};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 69> absent{{91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 69> lossy{{91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 630> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 57> absent{{103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 57> lossy{{103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 649> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 51> absent{{109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 51> lossy{{109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 671> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 44> absent{{116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 44> lossy{{116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 712> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 43> absent{{117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 43> lossy{{117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 729> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 42> absent{{118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 42> lossy{{118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 800> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 41> absent{{119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 41> lossy{{119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 818> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 38> absent{{122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 38> lossy{{122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 827> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 37> absent{{123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 37> lossy{{123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 859> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 35> absent{{125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 35> lossy{{125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 898> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 24> absent{{136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 24> lossy{{136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 975> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 20> absent{{140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 20> lossy{{140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 1001> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 18> absent{{142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 18> lossy{{142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 2168> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 12> absent{{148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 12> lossy{{148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 2193> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 10> absent{{150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 10> lossy{{150, 151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <>
struct Numbering<::bedrock::protocol::DisconnectFailReason, 2225> {
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::DisconnectFailReason>, 0> decoded{};
    static constexpr std::array<std::int32_t, 9> absent{{151, 152, 153, 154, 155, 156, 157, 158, 159}};
    static constexpr std::array<std::int32_t, 9> lossy{{151, 152, 153, 154, 155, 156, 157, 158, 159}};
};

template <int V> requires (V >= 407 && V < 630)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 407> {};

template <int V> requires (V >= 630 && V < 649)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 630> {};

template <int V> requires (V >= 649 && V < 671)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 649> {};

template <int V> requires (V >= 671 && V < 712)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 671> {};

template <int V> requires (V >= 712 && V < 729)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 712> {};

template <int V> requires (V >= 729 && V < 800)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 729> {};

template <int V> requires (V >= 800 && V < 818)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 800> {};

template <int V> requires (V >= 818 && V < 827)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 818> {};

template <int V> requires (V >= 827 && V < 859)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 827> {};

template <int V> requires (V >= 859 && V < 898)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 859> {};

template <int V> requires (V >= 898 && V < 975)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 898> {};

template <int V> requires (V >= 975 && V < 1001)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 975> {};

template <int V> requires (V >= 1001 && V < 2168)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 1001> {};

template <int V> requires (V >= 2168 && V < 2193)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 2168> {};

template <int V> requires (V >= 2193 && V < 2225)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 2193> {};

template <int V> requires (V >= 2225 && V < 2259)
struct numbering_of<::bedrock::protocol::DisconnectFailReason, V> : Numbering<::bedrock::protocol::DisconnectFailReason, 2225> {};

}  // namespace detail

}  // namespace bedrock::protocol
