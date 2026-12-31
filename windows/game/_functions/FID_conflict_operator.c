// FID_conflict:operator==  Windows 0x587af0

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl operator==(struct _GUID const &,struct _GUID const &)
    int __cdecl IsEqualGUID(struct _GUID const &,struct _GUID const &)
   
   Library: Visual Studio 2008 Release */

int __cdecl FID_conflict_operator__(_GUID *param_1,_GUID *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0x10;
  do {
    if (param_1->Data1 != param_2->Data1) {
      iVar2 = (uint)(byte)param_1->Data1 - (uint)(byte)param_2->Data1;
      if (((iVar2 == 0) &&
          (iVar2 = (uint)*(byte *)((int)&param_1->Data1 + 1) -
                   (uint)*(byte *)((int)&param_2->Data1 + 1), iVar2 == 0)) &&
         (iVar2 = (uint)*(byte *)((int)&param_1->Data1 + 2) -
                  (uint)*(byte *)((int)&param_2->Data1 + 2), iVar2 == 0)) {
        iVar2 = (uint)*(byte *)((int)&param_1->Data1 + 3) -
                (uint)*(byte *)((int)&param_2->Data1 + 3);
      }
      return (uint)((iVar2 >> 0x1f | 1U) == 0);
    }
    uVar1 = uVar1 - 4;
    param_2 = (_GUID *)&param_2->Data2;
    param_1 = (_GUID *)&param_1->Data2;
  } while (3 < uVar1);
  return 1;
}

