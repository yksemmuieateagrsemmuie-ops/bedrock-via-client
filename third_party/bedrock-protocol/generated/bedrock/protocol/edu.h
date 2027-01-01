#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/edu/AgentActionEventPacket.h>
#include <bedrock/protocol/detail/edu/AgentActionType.h>
#include <bedrock/protocol/detail/edu/AgentAnimation.h>
#include <bedrock/protocol/detail/edu/AgentAnimationPacket.h>
#include <bedrock/protocol/detail/edu/Category.h>
#include <bedrock/protocol/detail/edu/CodeBuilderPacket.h>
#include <bedrock/protocol/detail/edu/CodeBuilderSourcePacket.h>
#include <bedrock/protocol/detail/edu/CodeStatus.h>
#include <bedrock/protocol/detail/edu/EduUriResourcePacket.h>
#include <bedrock/protocol/detail/edu/EducationSettingsPacket.h>
#include <bedrock/protocol/detail/edu/LessonAction.h>
#include <bedrock/protocol/detail/edu/LessonProgressPacket.h>
#include <bedrock/protocol/detail/edu/Operation.h>

namespace bedrock::protocol {

template <int V>
struct edu_types;

template <int V> requires (V >= 407 && V < 465)
struct edu_types<V> {
    using types = type_list<
        ::bedrock::protocol::CodeBuilderPacket,
        ::bedrock::protocol::v407::EducationSettingsPacket,
        ::bedrock::protocol::Operation,
        ::bedrock::protocol::Category,
        ::bedrock::protocol::CodeStatus,
        ::bedrock::protocol::AgentAnimation>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 465 && V < 486)
struct edu_types<V> {
    using types = type_list<
        ::bedrock::protocol::CodeBuilderPacket,
        ::bedrock::protocol::v465::EducationSettingsPacket,
        ::bedrock::protocol::EduUriResourcePacket,
        ::bedrock::protocol::Operation,
        ::bedrock::protocol::Category,
        ::bedrock::protocol::CodeStatus,
        ::bedrock::protocol::AgentAnimation>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 486 && V < 503)
struct edu_types<V> {
    using types = type_list<
        ::bedrock::protocol::CodeBuilderPacket,
        ::bedrock::protocol::v465::EducationSettingsPacket,
        ::bedrock::protocol::EduUriResourcePacket,
        ::bedrock::protocol::Operation,
        ::bedrock::protocol::Category,
        ::bedrock::protocol::CodeStatus,
        ::bedrock::protocol::v486::CodeBuilderSourcePacket,
        ::bedrock::protocol::AgentAnimation>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 503 && V < 527)
struct edu_types<V> {
    using types = type_list<
        ::bedrock::protocol::CodeBuilderPacket,
        ::bedrock::protocol::v465::EducationSettingsPacket,
        ::bedrock::protocol::EduUriResourcePacket,
        ::bedrock::protocol::Operation,
        ::bedrock::protocol::Category,
        ::bedrock::protocol::CodeStatus,
        ::bedrock::protocol::v486::CodeBuilderSourcePacket,
        ::bedrock::protocol::AgentAnimation,
        ::bedrock::protocol::AgentActionType,
        ::bedrock::protocol::AgentActionEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 527 && V < 594)
struct edu_types<V> {
    using types = type_list<
        ::bedrock::protocol::CodeBuilderPacket,
        ::bedrock::protocol::LessonAction,
        ::bedrock::protocol::LessonProgressPacket,
        ::bedrock::protocol::v465::EducationSettingsPacket,
        ::bedrock::protocol::EduUriResourcePacket,
        ::bedrock::protocol::Operation,
        ::bedrock::protocol::Category,
        ::bedrock::protocol::CodeStatus,
        ::bedrock::protocol::v486::CodeBuilderSourcePacket,
        ::bedrock::protocol::AgentAnimation,
        ::bedrock::protocol::AgentActionType,
        ::bedrock::protocol::AgentActionEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 594 && V < 649)
struct edu_types<V> {
    using types = type_list<
        ::bedrock::protocol::CodeBuilderPacket,
        ::bedrock::protocol::LessonAction,
        ::bedrock::protocol::LessonProgressPacket,
        ::bedrock::protocol::v465::EducationSettingsPacket,
        ::bedrock::protocol::EduUriResourcePacket,
        ::bedrock::protocol::Operation,
        ::bedrock::protocol::Category,
        ::bedrock::protocol::CodeStatus,
        ::bedrock::protocol::v486::CodeBuilderSourcePacket,
        ::bedrock::protocol::AgentAnimation,
        ::bedrock::protocol::AgentAnimationPacket,
        ::bedrock::protocol::AgentActionType,
        ::bedrock::protocol::AgentActionEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 649 && V < 685)
struct edu_types<V> {
    using types = type_list<
        ::bedrock::protocol::CodeBuilderPacket,
        ::bedrock::protocol::LessonAction,
        ::bedrock::protocol::LessonProgressPacket,
        ::bedrock::protocol::EducationSettingsPacket,
        ::bedrock::protocol::EduUriResourcePacket,
        ::bedrock::protocol::Operation,
        ::bedrock::protocol::Category,
        ::bedrock::protocol::CodeStatus,
        ::bedrock::protocol::v486::CodeBuilderSourcePacket,
        ::bedrock::protocol::AgentAnimation,
        ::bedrock::protocol::AgentAnimationPacket,
        ::bedrock::protocol::AgentActionType,
        ::bedrock::protocol::AgentActionEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 685 && V <= 2259)
struct edu_types<V> {
    using types = type_list<
        ::bedrock::protocol::CodeBuilderPacket,
        ::bedrock::protocol::LessonAction,
        ::bedrock::protocol::LessonProgressPacket,
        ::bedrock::protocol::EducationSettingsPacket,
        ::bedrock::protocol::EduUriResourcePacket,
        ::bedrock::protocol::Operation,
        ::bedrock::protocol::Category,
        ::bedrock::protocol::CodeStatus,
        ::bedrock::protocol::CodeBuilderSourcePacket,
        ::bedrock::protocol::AgentAnimation,
        ::bedrock::protocol::AgentAnimationPacket,
        ::bedrock::protocol::AgentActionType,
        ::bedrock::protocol::AgentActionEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
