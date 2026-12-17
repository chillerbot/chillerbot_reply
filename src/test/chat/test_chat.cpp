#include <chillerbot_reply/chillerbot_reply.h>
#include <chillerbot_reply/langparser.h>
#include <test/chillerbot_assert.h>
#include <test/chillerbot_reply_helper.h>
#include <test/setup.h>

using namespace LangParser;

static void TestBasic()
{
	InitTest("chat");

	ExpectReply("Русский", "testo1 english please - я не говорю по-русски");
	ExpectReply("ты рыбья голова", "testo1 english please - я не говорю по-русски");

	ExpectReply("question", "testo1 If you have a question just ask.");
	ExpectReply("question!", "testo1 If you have a question just ask.");
	ExpectReply("i have a question!", "testo1 If you have a question just ask.");
	ExpectReply("can i ask you a question", "testo1 yes but I might not answer");
	ExpectReply("i did not quite understand your question", "");
	ExpectReply("i did not quite get your question", "");
}

int main()
{
	TestBasic();
}
