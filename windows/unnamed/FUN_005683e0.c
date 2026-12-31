// FUN_005683e0  Windows 0x5683e0

uint FUN_005683e0(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  HRESULT HVar2;
  int iVar3;
  wchar_t *pwVar4;
  undefined4 unaff_ESI;
  uint uVar5;
  char cVar6;
  int *piStack_83c;
  int *local_838;
  int *local_834;
  int *local_830;
  uint local_82c;
  short asStack_828 [2];
  undefined1 local_824 [4];
  wchar_t *pwStack_820;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  int iStack_808;
  HRESULT local_804 [128];
  wchar_t awStack_604 [256];
  wchar_t awStack_404 [2];
  undefined1 local_400 [1024];
  
  cVar6 = (char)((uint)unaff_ESI >> 0x18);
  FUN_005682c0(param_1,local_400,0x200);
  piStack_83c = (int *)((uint)piStack_83c & 0xffffff);
  local_830 = (int *)0x0;
  local_82c = 0;
  local_838 = (int *)0x0;
  local_834 = (int *)0x0;
  *param_2 = 0;
  local_804[0] = CoInitialize((LPVOID)0x0);
  Ordinal_8(local_824);
  HVar2 = CoCreateInstance((IID *)&DAT_00821ea4,(LPUNKNOWN)0x0,1,(IID *)&DAT_00821eb4,&local_834);
  if (-1 < HVar2) {
    uStack_818 = 0x10;
    uStack_814 = 0x6f;
    uStack_810 = 0;
    uStack_80c = 0;
    (**(code **)(*local_834 + 0xc))(local_834,&uStack_818);
    iVar3 = (**(code **)(*piStack_83c + 0x10))(piStack_83c,&local_838);
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*local_830 + 0x14))(local_830,L"DxDiag_DisplayDevices",&piStack_83c);
      if (-1 < iVar3) {
        iVar3 = (**(code **)(*piStack_83c + 0xc))(piStack_83c,&local_82c);
        if ((-1 < iVar3) && (uVar5 = 0, local_82c != 0)) {
          do {
            bVar1 = false;
            iVar3 = (**(code **)(*piStack_83c + 0x10))(piStack_83c,uVar5,local_804,0x100);
            if ((-1 < iVar3) &&
               (iVar3 = (**(code **)(*piStack_83c + 0x14))(piStack_83c,local_804,&local_838),
               -1 < iVar3)) {
              iVar3 = (**(code **)(*local_838 + 0x20))(local_838,L"szKeyDeviceID",asStack_828);
              if (-1 < iVar3) {
                if ((asStack_828[0] == 8) &&
                   (pwVar4 = _wcsstr(pwStack_820,awStack_404), pwVar4 != (wchar_t *)0x0)) {
                  bVar1 = true;
                }
                Ordinal_9(asStack_828);
                if ((bVar1) &&
                   (iVar3 = (**(code **)(*local_838 + 0x20))
                                      (local_838,L"szDisplayMemoryEnglish",asStack_828), -1 < iVar3)
                   ) {
                  if (asStack_828[0] == 8) {
                    unaff_ESI = 0x1000000;
                    _wcscpy_s(awStack_604,0x100,pwStack_820);
                    iVar3 = FUN_0062aacf(awStack_604);
                    *param_1 = iVar3 << 0x14;
                  }
                  Ordinal_9(asStack_828);
                }
              }
              if (local_838 != (int *)0x0) {
                (**(code **)(*local_838 + 8))(local_838);
                local_838 = (int *)0x0;
              }
            }
            cVar6 = (char)((uint)unaff_ESI >> 0x18);
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_82c);
        }
        if (piStack_83c != (int *)0x0) {
          (**(code **)(*piStack_83c + 8))(piStack_83c);
          piStack_83c = (int *)0x0;
        }
      }
      if (local_830 != (int *)0x0) {
        (**(code **)(*local_830 + 8))(local_830);
        local_830 = (int *)0x0;
      }
    }
    if (local_834 != (int *)0x0) {
      (**(code **)(*local_834 + 8))(local_834);
      local_834 = (int *)0x0;
    }
  }
  if (-1 < iStack_808) {
    CoUninitialize();
  }
  return (cVar6 != '\0') - 1 & 0x80004005;
}

