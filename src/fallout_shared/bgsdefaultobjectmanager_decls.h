// fallout_shared/bgsdefaultobjectmanager_decls.h: declares DefaultObjectInfo
struct DefaultObjectInfo
{
    const char* name;
    unsigned char type;
};
extern DefaultObjectInfo g_aDefaultObjectInfoTable[];
int Warning(const char*, ...);
