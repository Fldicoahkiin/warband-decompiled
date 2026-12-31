// hkXmlPackfileReader::readHeader(hkStreamReader*, hkSerializeDeprecated::XmlPackfileHeader&)  macOS 0x1005a2480

undefined8 FUN_1005a2480(undefined8 param_1,undefined8 param_2,int *param_3)

{
  long *plVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  size_t sVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  char *pcVar13;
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
  uVar12 = 1;
  if (iVar3 == 1) goto LAB_1005a253f;
  if (*(int *)((long)local_b8 + 0xc) == 1) {
    if (local_b8 == (long *)0x0) goto LAB_1005a253f;
    if ((char *)(local_b8[2] & 0xfffffffffffffffeU) == (char *)0x0) goto LAB_1005a2536;
    iVar3 = _strcmp((char *)(local_b8[2] & 0xfffffffffffffffeU),"hkpackfile");
    if (iVar3 != 0) goto LAB_1005a2531;
    lVar6 = FUN_100863710(plVar1,"toplevelobject",0);
    if (lVar6 != 0) {
      FUN_100816c60(param_3 + 4,lVar6);
    }
    pcVar7 = (char *)FUN_100863710(plVar1,"classversion",0);
    if (pcVar7 == (char *)0x0) {
LAB_1005a2724:
      FUN_100816c60(param_3 + 2,"Havok-3.0.0");
LAB_1005a2737:
      uVar12 = 0;
    }
    else {
      iVar3 = FUN_10080c3b0(pcVar7,0);
      *param_3 = iVar3;
      if (9 < iVar3 - 2U) {
        if (iVar3 != 1) goto LAB_1005a2745;
        goto LAB_1005a2724;
      }
      pcVar8 = (char *)FUN_100863710(plVar1,"contentsversion",0);
      pcVar7 = "Havok-3.1.0";
      if (pcVar8 != (char *)0x0) {
        pcVar7 = pcVar8;
      }
      FUN_100816c60(param_3 + 2,pcVar7);
      if (*param_3 < 10) goto LAB_1005a2737;
      pcVar7 = (char *)FUN_100863710(plVar1,"maxpredicate",0);
      if (pcVar7 != (char *)0x0) {
        uVar4 = FUN_10080c3b0(pcVar7,0);
        *(short *)(param_3 + 6) = (short)uVar4;
        pcVar7 = (char *)FUN_100863710(plVar1,"predicates",0);
        if (pcVar7 != (char *)0x0) {
          sVar9 = _strlen(pcVar7);
          if (((*pcVar7 == '\"') && (lVar6 = (long)(int)sVar9, pcVar7[lVar6 + -1] == '\"')) &&
             (1 < lVar6 + -1)) {
            pcVar8 = pcVar7 + lVar6 + -1;
            pcVar11 = pcVar7 + 1;
            do {
              pcVar10 = pcVar11;
              pcVar13 = pcVar8;
              if (pcVar11 != pcVar8) {
                do {
                  if (*pcVar10 == ',') {
                    pcVar13 = pcVar10;
                    break;
                  }
                  pcVar10 = pcVar10 + 1;
                } while (pcVar7 + lVar6 + -1 != pcVar10);
              }
              local_40 = pcVar11;
              local_38 = pcVar13;
              uVar2 = FUN_1008163e0(&local_40);
              uVar5 = param_3[10];
              if (uVar5 == (param_3[0xb] & 0x3fffffffU)) {
                FUN_1007fb310(&DAT_103b87f60,param_3 + 8,2);
                uVar5 = param_3[10];
              }
              *(undefined2 *)(*(long *)(param_3 + 8) + (long)(int)uVar5 * 2) = uVar2;
              param_3[10] = param_3[10] + 1;
              pcVar11 = pcVar13 + 1;
            } while (pcVar11 < pcVar8);
          }
          goto LAB_1005a2737;
        }
      }
    }
LAB_1005a2745:
    if (local_b8 == (long *)0x0) goto LAB_1005a253f;
    lVar6 = *local_b8;
  }
  else {
LAB_1005a2531:
    if (local_b8 == (long *)0x0) goto LAB_1005a253f;
LAB_1005a2536:
    lVar6 = *local_b8;
  }
  (**(code **)(lVar6 + 8))(local_b8);
LAB_1005a253f:
  FUN_10084b290(local_b0);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_90);
  FUN_100863c60(local_78);
  return uVar12;
}

