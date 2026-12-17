#pragma once

#include <chillerbot_reply/chillerbot_reply.h>

void ExpectReply(const char *pMessage, const char *pExpectedReply, int Line, const char *pFilename, CChillerBotReplyContext Context = {});
void ExpectReplyContains(const char *pMessage, const char *pExpectedNeedle, CChillerBotReplyContext Context = {});

#define EXPECT_REPLY(msg, expected) ExpectReply(msg, expected, __LINE__, __FILE__)
