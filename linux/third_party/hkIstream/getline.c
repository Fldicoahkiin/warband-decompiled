// hkIstream::getline(char*, int, char)  Linux 0x1382260

/* hkIstream::getline(char*, int, char) */

int __thiscall hkIstream::getline(hkIstream *this,char *param_1,int param_2,char param_3)

{
  char cVar1;
  long *plVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long in_FS_OFFSET;
  char local_88 [72];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  plVar2 = *(long **)(this + 0x10);
  while( true ) {
    iVar3 = (**(code **)(*plVar2 + 0x40))(plVar2,local_88,0x40);
    if (iVar3 == 0) break;
    if (0 < iVar3) {
      lVar7 = 0;
      do {
        cVar1 = local_88[lVar7];
        if ((((cVar1 != '\t') && (cVar1 != ' ')) && (cVar1 != '\n')) && (cVar1 != '\r')) {
          (**(code **)(*plVar2 + 0x38))(plVar2);
          goto LAB_013822eb;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 != (ulong)(iVar3 - 1) + 1);
    }
    (**(code **)(*plVar2 + 0x38))(plVar2,iVar3);
  }
LAB_013822eb:
  iVar3 = (**(code **)(**(long **)(this + 0x10) + 0x40))(*(long **)(this + 0x10),param_1,param_2);
  if (iVar3 < 1) {
LAB_01382335:
    plVar2 = *(long **)(this + 0x10);
    if ((iVar3 == 0) && (0 < param_2)) {
      (**(code **)(*plVar2 + 0x38))(plVar2,1);
      (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),0);
    }
    else {
      iVar5 = -1;
      (**(code **)(*plVar2 + 0x38))(plVar2,iVar3);
      if (param_2 == 0) goto LAB_01382350;
    }
    *param_1 = '\0';
    iVar5 = -1;
  }
  else {
    if (*param_1 == param_3) {
      iVar6 = 1;
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      pcVar4 = param_1;
      do {
        iVar6 = iVar5;
        pcVar4 = pcVar4 + 1;
        iVar5 = iVar6 + 1;
        if (iVar5 == iVar3) {
          if (param_2 <= iVar5) goto LAB_01382335;
          (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),iVar5);
          param_1[iVar5] = '\0';
          goto LAB_01382350;
        }
      } while (*pcVar4 != param_3);
      iVar6 = iVar6 + 2;
      param_1 = pcVar4;
    }
    *param_1 = '\0';
    (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),iVar6);
  }
LAB_01382350:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}

