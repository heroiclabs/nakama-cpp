/*
 * Copyright 2026 The Nakama Authors
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

/* This code is auto-generated. DO NOT EDIT. */

#pragma once

#include <nakama-cpp/NExport.h>
#include <nakama-cpp/satori/SExport.h>
#include <nakama-cpp/satori/STypes.gen.h>

SATORI_NAMESPACE_BEGIN



SATORI_API SApiRequest BuildAuthenticateRequest(
    const SAuthenticateRequest& params
);

SATORI_API SApiRequest BuildAuthenticateRefreshRequest(
    const SAuthenticateRefreshRequest& params
);

SATORI_API SApiRequest BuildGetExperimentsRequest(
    const SGetExperimentsRequest& params
);

SATORI_API SApiRequest BuildGetFlagOverridesRequest(
    const SGetFlagsRequest& params
);

SATORI_API SApiRequest BuildGetFlagsRequest(
    const SGetFlagsRequest& params
);

SATORI_API SApiRequest BuildGetLiveEventsRequest(
    const SGetLiveEventsRequest& params
);

SATORI_API SApiRequest BuildIdentifyRequest(
    const SIdentifyRequest& params
);

SATORI_API SApiRequest BuildGetMessageListRequest(
    const SGetMessageListRequest& params
);

SATORI_API SApiRequest BuildAuthenticateLogoutRequest(
    const SAuthenticateLogoutRequest& params
);

SATORI_API SApiRequest BuildEventRequest(
    const SEventRequest& params
);

SATORI_API SApiRequest BuildServerEventRequest(
    const SEventRequest& params
);

SATORI_API SApiRequest BuildJoinLiveEventRequest(
    const SJoinLiveEventRequest& params
);

SATORI_API SApiRequest BuildUpdatePropertiesRequest(
    const SUpdatePropertiesRequest& params
);

SATORI_API SApiRequest BuildUpdateMessageRequest(
    const SUpdateMessageRequest& params
);

SATORI_API SApiRequest BuildDeleteMessageRequest(
    const SDeleteMessageRequest& params
);

SATORI_API SApiRequest BuildListPropertiesRequest();

SATORI_API SApiRequest BuildDeleteIdentityRequest();

SATORI_API SApiRequest BuildHealthcheckRequest();

SATORI_API SApiRequest BuildReadycheckRequest();

SATORI_NAMESPACE_END
