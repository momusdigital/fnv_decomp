// Starts the audio system. The comment after it is its address, then its symbol.
extern __declspec(thread) int t_memory;
struct Context { Context(int c) { int before = t_memory; old = before; t_memory = c; } ~Context() { int before = old; t_memory = before; } int old; };
struct Setting_ { int head; bool value; };
extern Setting_ bEnableAudio; extern bool g_bAD6F40DefaultEnabled;
inline const bool* Get(Setting_* s) { const bool* v = s ? &s->value : (g_bAD6F40DefaultEnabled = false, &g_bAD6F40DefaultEnabled); return v; }
struct Timer_ { void Restart(); };
struct Manager { void StartAudioThread(); };
Manager* QInstance();
struct AudioStart { int head; bool done; bool ready; bool threads; int pad[3]; Timer_ timer; void InitializeAudio(int); };
void AudioStart::InitializeAudio(int)
{
    Context context(11);
    if (!*Get(&bEnableAudio)) { done = false; ready = false; return; }
    timer.Restart();
    if (threads) QInstance()->StartAudioThread();
    ready = true;
} // 0xad7020
