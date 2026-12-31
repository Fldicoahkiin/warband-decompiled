// ___convertcp  Windows 0x640842

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    ___convertcp
   
   Library: Visual Studio 2008 Release */

undefined4
___convertcp(UINT param_1,UINT param_2,char *param_3,uint *param_4,LPSTR param_5,int param_6)

{
  uint _Size;
  uint cbMultiByte;
  bool bVar1;
  BOOL BVar2;
  size_t sVar3;
  undefined4 *puVar4;
  int iVar5;
  LPSTR lpMultiByteStr;
  undefined4 uVar6;
  uint uVar7;
  bool bVar8;
  undefined1 uStack00000000;
  WCHAR WStack_36;
  undefined4 local_34 [5];
  LPWSTR local_20;
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_0086388c ^ (uint)(&local_1c)[1].DefaultChar;
  cbMultiByte = *param_4;
  bVar1 = false;
  if (param_1 == param_2) goto LAB_006409e4;
  BVar2 = GetCPInfo(param_1,&local_1c);
  if ((((BVar2 == 0) || (local_1c.MaxCharSize != 1)) ||
      (BVar2 = GetCPInfo(param_2,&local_1c), BVar2 == 0)) || (local_1c.MaxCharSize != 1)) {
    uVar7 = MultiByteToWideChar(param_1,1,param_3,cbMultiByte,(LPWSTR)0x0,0);
    bVar8 = false;
    if (uVar7 == 0) goto LAB_006409e4;
  }
  else {
    bVar1 = true;
    uVar7 = cbMultiByte;
    if (cbMultiByte == 0xffffffff) {
      sVar3 = _strlen(param_3);
      uVar7 = sVar3 + 1;
    }
    bVar8 = uVar7 == 0;
  }
  if ((bVar8 || (int)uVar7 < 0) || (0x7ffffff0 < uVar7)) {
    local_20 = (LPWSTR)0x0;
  }
  else {
    _Size = uVar7 * 2 + 8;
    if (_Size < 0x401) {
      local_20 = (LPWSTR)(local_34 + -4);
      puVar4 = local_34 + -4;
      if (&uStack00000000 != (undefined1 *)0x44) goto LAB_00640924;
    }
    else {
      puVar4 = _malloc(_Size);
      local_20 = (LPWSTR)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0xdddd;
LAB_00640924:
        local_20 = (LPWSTR)(puVar4 + 2);
      }
    }
  }
  if (local_20 != (LPWSTR)0x0) {
    _memset(local_20,0,uVar7 * 2);
    iVar5 = MultiByteToWideChar(param_1,1,param_3,cbMultiByte,local_20,uVar7);
    if (iVar5 != 0) {
      if (param_5 == (LPSTR)0x0) {
        if (((bVar1) ||
            (uVar7 = WideCharToMultiByte(param_2,0,local_20,uVar7,(LPSTR)0x0,0,(LPCSTR)0x0,
                                         (LPBOOL)0x0), uVar7 != 0)) &&
           (lpMultiByteStr = __calloc_crt(1,uVar7), lpMultiByteStr != (LPSTR)0x0)) {
          uVar7 = WideCharToMultiByte(param_2,0,local_20,uVar7,lpMultiByteStr,uVar7,(LPCSTR)0x0,
                                      (LPBOOL)0x0);
          if (uVar7 == 0) {
            _free(lpMultiByteStr);
          }
          else if (cbMultiByte != 0xffffffff) {
            *param_4 = uVar7;
          }
        }
      }
      else {
        WideCharToMultiByte(param_2,0,local_20,uVar7,param_5,param_6,(LPCSTR)0x0,(LPBOOL)0x0);
      }
    }
    __freea(local_20);
  }
LAB_006409e4:
  uVar6 = __security_check_cookie(local_8 ^ (uint)(&local_1c)[1].DefaultChar);
  return uVar6;
}

