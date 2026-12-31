// hkBindingClassNameRegistry::ClassAllocationsTracker::allocateMembers(hkInternalClassMember const*, int, hkInternalClassEnum const*, hkInternalClassEnum const*, int, hkPointerMap<hkInternalClassEnum*, unsigned int, hkContainerHeapAllocator>&, hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker&)  Windows 0x661560

void * FUN_00661560(void *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  size_t _Size;
  int iVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  int local_4;
  
  if (param_1 == (void *)0x0) {
    return (void *)0x0;
  }
  TlsGetValue(DAT_02dad240);
  iVar4 = param_2;
  _Size = param_2 * 0x18;
  _Dst = (void *)FUN_00645cf0(_Size,6);
  _memcpy(_Dst,param_1,_Size);
  FUN_00655ad0();
  iVar3 = param_6;
  iVar2 = param_5;
  if (0 < iVar4) {
    piVar7 = (int *)((int)_Dst + 8);
    param_1 = (void *)iVar4;
    do {
      iVar4 = FUN_00650420(piVar7[-2]);
      piVar1 = piVar7 + -1;
      piVar7[-2] = iVar4;
      iVar4 = 0;
      piVar7[3] = 0;
      if (piVar7[-1] == 0) {
        if (*piVar7 != 0) {
          if (0 < iVar2) {
            iVar6 = param_3;
            do {
              if (*piVar7 == iVar6) {
                iVar4 = param_4 + iVar4 * 0x14;
                *piVar7 = iVar4;
                FUN_006555a0(iVar4,0);
                break;
              }
              iVar4 = iVar4 + 1;
              iVar6 = iVar6 + 0x14;
            } while (iVar4 < iVar2);
          }
          iVar4 = FUN_00655620(*piVar7);
          if (*(int *)(iVar3 + 8) < iVar4) {
            iVar4 = FUN_00655620(*piVar7);
            if (local_4 < iVar4) {
              iVar4 = FUN_00661210(*piVar7,1);
              FUN_006555a0(iVar4,1);
              FUN_006555a0(*piVar7,iVar4);
            }
            else {
              iVar6 = FUN_006556b0(*piVar7,&param_2);
              iVar4 = 0;
              if (iVar6 == 0) {
                iVar4 = param_2;
              }
            }
            *piVar7 = iVar4;
          }
        }
      }
      else {
        pbVar5 = (byte *)FUN_006491e0();
        if ((*pbVar5 & 1) == 0) {
          FUN_00661460(*piVar1,piVar1);
        }
        else {
          *piVar1 = 0;
        }
      }
      piVar7 = piVar7 + 6;
      param_1 = (void *)((int)param_1 + -1);
    } while (param_1 != (void *)0x0);
  }
  FUN_00655b10();
  return _Dst;
}

