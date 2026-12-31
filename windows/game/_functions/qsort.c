// _qsort  Windows 0x625460

/* Library Function - Single Match
    _qsort
   
   Library: Visual Studio 2008 Release */

void __cdecl
_qsort(void *_Base,size_t _NumOfElements,size_t _SizeOfElements,_PtFuncCompare *_PtFuncCompare)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 auStack_104 [30];
  undefined4 auStack_8c [30];
  size_t local_14;
  int local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  
  if ((_Base == (void *)0x0) && (_NumOfElements != 0)) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    return;
  }
  if ((_SizeOfElements == 0) || (_PtFuncCompare == (_PtFuncCompare *)0x0)) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
  }
  else if (1 < _NumOfElements) {
    local_10 = 0;
    local_8 = _Base;
    local_c = (undefined1 *)((_NumOfElements - 1) * _SizeOfElements + (int)_Base);
LAB_006254e8:
    while (puVar7 = local_8, puVar8 = local_c,
          uVar3 = (uint)((int)local_c - (int)local_8) / _SizeOfElements + 1, 8 < uVar3) {
      puVar4 = local_8 + (uVar3 >> 1) * _SizeOfElements;
      iVar5 = (*_PtFuncCompare)(local_8,puVar4);
      if (0 < iVar5) {
        swap();
      }
      iVar5 = (*_PtFuncCompare)(puVar7,puVar8);
      if (0 < iVar5) {
        swap();
      }
      iVar5 = (*_PtFuncCompare)(puVar4,puVar8);
      if (0 < iVar5) {
        swap();
      }
LAB_00625560:
      if (puVar7 < puVar4) {
        do {
          puVar7 = puVar7 + _SizeOfElements;
          if (puVar4 <= puVar7) goto LAB_00625580;
          iVar5 = (*_PtFuncCompare)(puVar7,puVar4);
        } while (iVar5 < 1);
        if (puVar4 <= puVar7) goto LAB_00625580;
      }
      else {
LAB_00625580:
        do {
          puVar7 = puVar7 + _SizeOfElements;
          if (local_c < puVar7) break;
          iVar5 = (*_PtFuncCompare)(puVar7,puVar4);
        } while (iVar5 < 1);
      }
      do {
        puVar8 = puVar8 + -_SizeOfElements;
        if (puVar8 <= puVar4) break;
        iVar5 = (*_PtFuncCompare)(puVar8,puVar4);
      } while (0 < iVar5);
      if (puVar7 <= puVar8) {
        if (puVar7 != puVar8) {
          puVar6 = puVar8;
          local_14 = _SizeOfElements;
          do {
            local_14 = local_14 - 1;
            uVar1 = puVar6[(int)puVar7 - (int)puVar8];
            puVar6[(int)puVar7 - (int)puVar8] = *puVar6;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          } while (local_14 != 0);
        }
        if (puVar4 == puVar8) {
          puVar4 = puVar7;
        }
        goto LAB_00625560;
      }
      puVar8 = puVar8 + _SizeOfElements;
      if (puVar4 < puVar8) {
        do {
          puVar8 = puVar8 + -_SizeOfElements;
          if (puVar8 <= puVar4) goto LAB_00625600;
          iVar5 = (*_PtFuncCompare)(puVar8,puVar4);
        } while (iVar5 == 0);
        if (puVar8 <= puVar4) goto LAB_00625600;
      }
      else {
LAB_00625600:
        do {
          puVar8 = puVar8 + -_SizeOfElements;
          if (puVar8 <= local_8) break;
          iVar5 = (*_PtFuncCompare)(puVar8,puVar4);
        } while (iVar5 == 0);
      }
      puVar6 = local_8;
      puVar4 = local_c;
      if ((int)puVar8 - (int)local_8 < (int)local_c - (int)puVar7) {
        if (puVar7 < local_c) {
          auStack_8c[local_10] = puVar7;
          auStack_104[local_10] = local_c;
          local_10 = local_10 + 1;
        }
        if (puVar8 <= puVar6) goto LAB_00625681;
        local_c = puVar8;
      }
      else {
        if (local_8 < puVar8) {
          auStack_8c[local_10] = local_8;
          auStack_104[local_10] = puVar8;
          local_10 = local_10 + 1;
        }
        if (puVar4 <= puVar7) goto LAB_00625681;
        local_8 = puVar7;
      }
    }
    shortsort(local_8,_SizeOfElements,_PtFuncCompare);
LAB_00625681:
    local_10 = local_10 + -1;
    if (-1 < local_10) {
      local_c = (undefined1 *)auStack_104[local_10];
      local_8 = (undefined1 *)auStack_8c[local_10];
      goto LAB_006254e8;
    }
  }
  return;
}

