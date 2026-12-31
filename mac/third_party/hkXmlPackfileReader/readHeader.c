// hkXmlPackfileReader::readHeader(hkStreamReader*, hkSerializeDeprecated::XmlPackfileHeader&)  macOS 0x1005a2480

undefined8 FUN_1005a2480(undefined8 param_1,undefined8 param_2,int *param_3)

{
  long *plVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  size_t sVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 uVar11;
  char *pcVar12;
  long *local_b8;
  undefined1 local_b0 [32];
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_90 [24];
  undefined **local_78 [5];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  char *local_40;
  char *local_38;
  
  FUN_100863c00(local_78);
  local_78[0] = &PTR_thunk_FUN_100863c60_100d5f560;
  local_50 = 0;
  local_4c = 0;
  local_48 = 1;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_90);
  FUN_10084b1f0(local_b0,local_78,local_90);
  iVar3 = FUN_1005a2760(local_78,&local_b8,param_2);
  plVar1 = local_b8;
  uVar11 = 1;
  if (iVar3 == 1) goto LAB_1005a253f;
  if (*(int *)((long)local_b8 + 0xc) == 1) {
    if (local_b8 == (long *)0x0) goto LAB_1005a253f;
    if ((char *)(local_b8[2] & 0xfffffffffffffffeU) == (char *)0x0) goto LAB_1005a2536;
    iVar3 = _strcmp((char *)(local_b8[2] & 0xfffffffffffffffeU),"hkpackfile");
    if (iVar3 != 0) goto LAB_1005a2531;
    lVar5 = FUN_100863710(plVar1,"toplevelobject",0);
    if (lVar5 != 0) {
      FUN_100816c60(param_3 + 4,lVar5);
    }
    lVar5 = FUN_100863710(plVar1,"classversion",0);
    if (lVar5 == 0) {
LAB_1005a2724:
      FUN_100816c60(param_3 + 2,"Havok-3.0.0");
LAB_1005a2737:
      uVar11 = 0;
    }
    else {
      iVar3 = FUN_10080c3b0(lVar5,0);
      *param_3 = iVar3;
      if (9 < iVar3 - 2U) {
        if (iVar3 != 1) goto LAB_1005a2745;
        goto LAB_1005a2724;
      }
      pcVar6 = (char *)FUN_100863710(plVar1,"contentsversion",0);
      pcVar7 = "Havok-3.1.0";
      if (pcVar6 != (char *)0x0) {
        pcVar7 = pcVar6;
      }
      FUN_100816c60(param_3 + 2,pcVar7);
      if (*param_3 < 10) goto LAB_1005a2737;
      lVar5 = FUN_100863710(plVar1,"maxpredicate",0);
      if (lVar5 != 0) {
        uVar2 = FUN_10080c3b0(lVar5,0);
        *(undefined2 *)(param_3 + 6) = uVar2;
        pcVar7 = (char *)FUN_100863710(plVar1,"predicates",0);
        if (pcVar7 != (char *)0x0) {
          sVar8 = _strlen(pcVar7);
          if (((*pcVar7 == '\"') && (lVar5 = (long)(int)sVar8, pcVar7[lVar5 + -1] == '\"')) &&
             (1 < lVar5 + -1)) {
            pcVar6 = pcVar7 + lVar5 + -1;
            pcVar10 = pcVar7 + 1;
            do {
              pcVar9 = pcVar10;
              pcVar12 = pcVar6;
              if (pcVar10 != pcVar6) {
                do {
                  if (*pcVar9 == ',') {
                    pcVar12 = pcVar9;
                    break;
                  }
                  pcVar9 = pcVar9 + 1;
                } while (pcVar7 + lVar5 + -1 != pcVar9);
              }
              local_40 = pcVar10;
              local_38 = pcVar12;
              uVar2 = FUN_1008163e0(&local_40);
              uVar4 = param_3[10];
              if (uVar4 == (param_3[0xb] & 0x3fffffffU)) {
                FUN_1007fb310(&DAT_103b87f60,param_3 + 8,2);
                uVar4 = param_3[10];
              }
              *(undefined2 *)(*(long *)(param_3 + 8) + (long)(int)uVar4 * 2) = uVar2;
              param_3[10] = param_3[10] + 1;
              pcVar10 = pcVar12 + 1;
            } while (pcVar10 < pcVar6);
          }
          goto LAB_1005a2737;
        }
      }
    }
LAB_1005a2745:
    if (local_b8 == (long *)0x0) goto LAB_1005a253f;
    lVar5 = *local_b8;
  }
  else {
LAB_1005a2531:
    if (local_b8 == (long *)0x0) goto LAB_1005a253f;
LAB_1005a2536:
    lVar5 = *local_b8;
  }
  (**(code **)(lVar5 + 8))(local_b8);
LAB_1005a253f:
  FUN_10084b290(local_b0);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_90);
  FUN_100863c60(local_78);
  return uVar11;
}

