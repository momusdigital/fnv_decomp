#ifndef NISHADERCONSTANTMAPENTRY_DECLS_H
#define NISHADERCONSTANTMAPENTRY_DECLS_H

extern volatile long NiRefObject_ms_uiObjects; // src: XBOX_RETAIL_PDB 0x83105a00 (old: DAT_011f4400)
extern NiFixedString EmptyFS;

inline NiRefObject::NiRefObject()
{
    m_uiRefCount = 0;
    InterlockedIncrement(&NiRefObject_ms_uiObjects);
}

#endif
