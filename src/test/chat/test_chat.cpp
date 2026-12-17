#include <chillerbot_reply/chillerbot_reply.h>
#include <chillerbot_reply/langparser.h>
#include <test/chillerbot_assert.h>
#include <test/chillerbot_reply_helper.h>
#include <test/setup.h>

using namespace LangParser;

static void TestBasic()
{
	InitTest("chat");

	EXPECT_REPLY("do not reply", "");
	EXPECT_REPLY("was bruder", "");

	EXPECT_REPLY("Русский", "testo1 english please - я не говорю по-русски");
	EXPECT_REPLY("ты рыбья голова", "testo1 english please - я не говорю по-русски");

	EXPECT_REPLY("question", "testo1 If you have a question just ask.");
	EXPECT_REPLY("question!", "testo1 If you have a question just ask.");
	EXPECT_REPLY("i have a question!", "testo1 If you have a question just ask.");
	EXPECT_REPLY("can i ask you a question", "testo1 yes but I might not answer");
	EXPECT_REPLY("i did not quite understand your question", "");
	EXPECT_REPLY("i did not quite get your question", "");
	EXPECT_REPLY("can you repeat the question", "");
	EXPECT_REPLY("can you elobarte on the question", "");
	EXPECT_REPLY("can you explain the question", "");
	EXPECT_REPLY("can you translate the question?", "");
	EXPECT_REPLY("was that a funny question?", "");
}

int main()
{
	TestBasic();
}
