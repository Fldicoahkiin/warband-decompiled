// Graphics_options_window::check(float)  macOS 0x10098b8ea

void FUN_10098b8ea(float param_1,long param_2)

{
  ulong uVar1;
  code *pcVar2;
  long *plVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  FILE *pFVar19;
  undefined8 uVar20;
  float fVar21;
  long *plVar22;
  float fVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  int local_908;
  float local_904;
  float local_900;
  float local_8fc;
  undefined *local_8f8;
  undefined1 local_8f0;
  undefined1 uStack_8ef;
  undefined2 uStack_8ee;
  undefined4 uStack_8ec;
  undefined1 local_8e0 [500];
  undefined8 local_6ec;
  undefined8 local_6e4;
  undefined4 local_6dc;
  undefined8 local_6d8;
  char local_6c8 [136];
  undefined8 local_640;
  undefined4 local_638;
  undefined4 uStack_634;
  undefined8 local_630;
  undefined8 local_628;
  undefined1 local_620 [128];
  undefined8 local_5a0;
  undefined8 local_598;
  undefined4 local_590;
  void *local_58;
  undefined4 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_8fc = param_1;
  if (DAT_10383f008 != 0) {
    FUN_100930c5a((float)DAT_10383f008,*(undefined8 *)(*(long *)(param_2 + 0x2e8) + 0x820));
    plVar22 = *(long **)(*(long *)(param_2 + 0x2e8) + 0x820);
    (**(code **)(*plVar22 + 0xc0))(plVar22,0x10000);
  }
  cVar6 = (**(code **)(**(long **)(param_2 + 0x228) + 0xb8))(*(long **)(param_2 + 0x228),0x10000);
  if ((cVar6 != '\0') &&
     (iVar13 = (**(code **)(**(long **)(param_2 + 0x228) + 0x90))(), DAT_10146514c != iVar13)) {
    DAT_10146514c = iVar13;
    FUN_10098cafc(param_2,iVar13);
  }
  if ((DAT_101464ca8 != 0) && (DAT_1018450c8 != (long *)0x0)) {
    FUN_10093e782(local_8fc,DAT_1018450c8,1);
  }
  cVar6 = (**(code **)(**(long **)(param_2 + 0x1a8) + 0xb8))(*(long **)(param_2 + 0x1a8),0x10000);
  if (cVar6 != '\0') {
    DAT_101465160 = (**(code **)(**(long **)(param_2 + 0x1a8) + 0x90))();
    FUN_10098d388(param_2);
  }
  cVar7 = (**(code **)(**(long **)(param_2 + 0x2a0) + 0xb8))(*(long **)(param_2 + 0x2a0),0x10000);
  if (cVar7 != '\0') {
    DAT_101465164 = (**(code **)(**(long **)(param_2 + 0x2a0) + 0x90))();
    FUN_10098d388(param_2);
  }
  cVar8 = (**(code **)(**(long **)(param_2 + 0x2a8) + 0xb8))(*(long **)(param_2 + 0x2a8),0x10000);
  if (cVar8 != '\0') {
    DAT_10146516c = (**(code **)(**(long **)(param_2 + 0x2a8) + 0x90))();
    FUN_10098d388(param_2);
  }
  cVar9 = (**(code **)(**(long **)(param_2 + 0x2b0) + 0xb8))(*(long **)(param_2 + 0x2b0),0x10000);
  if (cVar9 != '\0') {
    DAT_101465170 = (**(code **)(**(long **)(param_2 + 0x2b0) + 0x90))();
    *(undefined1 *)(param_2 + 0x314) = 1;
    FUN_10098d388(param_2);
  }
  cVar10 = (**(code **)(**(long **)(param_2 + 0x1b0) + 0xb8))(*(long **)(param_2 + 0x1b0),0x10000);
  if (cVar10 != '\0') {
    DAT_1014651cc = (**(code **)(**(long **)(param_2 + 0x1b0) + 0x90))();
    *(undefined1 *)(param_2 + 0x314) = 1;
    FUN_10098d388(param_2);
  }
  cVar11 = (**(code **)(**(long **)(param_2 + 0x2c0) + 0xb8))(*(long **)(param_2 + 0x2c0),0x10000);
  if (cVar11 != '\0') {
    DAT_101465168 = (**(code **)(**(long **)(param_2 + 0x2c0) + 0x90))();
    FUN_10098d388(param_2);
  }
  cVar12 = (**(code **)(**(long **)(param_2 + 0x2c8) + 0xb8))(*(long **)(param_2 + 0x2c8),0x10000);
  if (cVar12 != '\0') {
    DAT_10146517c = (**(code **)(**(long **)(param_2 + 0x2c8) + 0x90))();
    FUN_10098d388(param_2);
  }
  bVar24 = cVar12 != '\0' ||
           (cVar11 != '\0' ||
           (cVar10 != '\0' || (cVar9 != '\0' || (cVar8 != '\0' || (cVar7 != '\0' || cVar6 != '\0')))
           ));
  plVar22 = *(long **)(param_2 + 0x1d8);
  if ((plVar22 != (long *)0x0) &&
     (cVar6 = (**(code **)(*plVar22 + 0xb8))(plVar22,0x10000), cVar6 != '\0')) {
    DAT_101465268 = (float)(**(code **)(**(long **)(param_2 + 0x1d8) + 0x90))();
    DAT_102822d79 = DAT_101465268 != 0.0;
    FUN_10098d388(param_2);
    if (DAT_102822d79 == '\0') {
      (**(code **)(**(long **)(param_2 + 0x1e8) + 0x1c8))();
    }
    else {
      FUN_100ab16ee(&local_640,"options_window_text_color");
      uVar14 = FUN_100981c04(&DAT_1017138e0,&local_640);
      if ((undefined8 *)CONCAT44(uStack_634,local_638) != &local_628) {
        _free((undefined8 *)CONCAT44(uStack_634,local_638));
      }
      local_8f8 = (undefined *)CONCAT44(local_8f8._4_4_,uVar14);
      (**(code **)(**(long **)(param_2 + 0x1e8) + 0x1d0))();
      (**(code **)(**(long **)(param_2 + 0x1e8) + 0x180))(*(long **)(param_2 + 0x1e8),&local_8f8);
    }
    (**(code **)(**(long **)(param_2 + 0x1e8) + 0x178))();
    bVar24 = true;
  }
  plVar22 = *(long **)(param_2 + 0x1e0);
  if ((plVar22 != (long *)0x0) &&
     (cVar6 = (**(code **)(*plVar22 + 0xb8))(plVar22,0x10000), cVar6 != '\0')) {
    DAT_101465264 = (**(code **)(**(long **)(param_2 + 0x1e0) + 0x90))();
    DAT_102822d7a = DAT_101465264 != 0;
    FUN_10098d388(param_2);
    bVar24 = true;
  }
  plVar22 = *(long **)(param_2 + 0x1e8);
  if ((plVar22 != (long *)0x0) &&
     (cVar6 = (**(code **)(*plVar22 + 0xb8))(plVar22,0x10000), cVar6 != '\0')) {
    DAT_10146526c = (**(code **)(**(long **)(param_2 + 0x1e8) + 0x90))();
    FUN_10098d388(param_2);
    bVar24 = true;
  }
  plVar22 = *(long **)(param_2 + 0x218);
  if ((plVar22 != (long *)0x0) &&
     (cVar6 = (**(code **)(*plVar22 + 0xb8))(plVar22,0x10000), cVar6 != '\0')) {
    DAT_101465278 = (**(code **)(**(long **)(param_2 + 0x218) + 0x90))();
    FUN_10098d388(param_2);
  }
  plVar22 = *(long **)(param_2 + 0x1c8);
  if ((plVar22 != (long *)0x0) &&
     (cVar6 = (**(code **)(*plVar22 + 0xb8))(plVar22,0x10000), cVar6 != '\0')) {
    DAT_101465260 = (**(code **)(**(long **)(param_2 + 0x1c8) + 0x90))();
    FUN_10098d388(param_2);
    bVar24 = true;
  }
  cVar6 = (**(code **)(**(long **)(param_2 + 0x1b8) + 0xb8))(*(long **)(param_2 + 0x1b8),0x10000);
  if (cVar6 != '\0') {
    DAT_101465258 = (**(code **)(**(long **)(param_2 + 0x1b8) + 0x90))();
    FUN_10098d388(param_2);
    *(undefined1 *)(param_2 + 0x314) = 1;
    bVar24 = true;
  }
  cVar6 = (**(code **)(**(long **)(param_2 + 0x198) + 0xb8))(*(long **)(param_2 + 0x198),0x10000);
  if (cVar6 != '\0') {
    iVar13 = (**(code **)(**(long **)(param_2 + 0x198) + 0x90))();
    DAT_101465140 = 5 - iVar13;
    uVar14 = 0x28;
    switch(DAT_101465140) {
    case 0:
      uVar14 = 0;
      break;
    case 1:
      uVar14 = 5;
      break;
    case 2:
      uVar14 = 10;
      break;
    case 3:
      uVar14 = 0x14;
      break;
    case 4:
      break;
    case 5:
      uVar14 = 100;
      break;
    default:
      goto switchD_10098bdd8_default;
    }
    DAT_101465180 = uVar14;
switchD_10098bdd8_default:
    FUN_10098d388(param_2);
    bVar24 = true;
  }
  cVar6 = (**(code **)(**(long **)(param_2 + 0x1a0) + 0xb8))(*(long **)(param_2 + 0x1a0),0x10000);
  if (cVar6 != '\0') {
    iVar13 = (**(code **)(**(long **)(param_2 + 0x1a0) + 0x90))();
    DAT_101465144 = 5 - iVar13;
    if (DAT_101465144 < 6) {
      DAT_101465184 =
           *(undefined4 *)((long)&PTR___mh_execute_header_100b4f1b0 + (long)(int)DAT_101465144 * 4);
    }
    FUN_10098d388(param_2);
    bVar24 = true;
  }
  plVar22 = *(long **)(param_2 + 0x170);
  if ((plVar22 != (long *)0x0) &&
     (cVar6 = (**(code **)(*plVar22 + 0xb8))(plVar22,0x10000), cVar6 != '\0')) {
    DAT_1014651d0 = (float)(**(code **)(**(long **)(param_2 + 0x170) + 0xa0))();
    _SDL_AtomicAdd(&DAT_103839800,0xffffffff);
    _SDL_AtomicGet(&DAT_103839800);
    _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839808);
    FUN_100a64712(&DAT_1038397a8,1);
    FUN_100a64712(&DAT_103839800,1);
    FUN_1008fe7aa(&DAT_1014b2580,&DAT_1014651d0);
    _SDL_AtomicAdd(&DAT_1038397a8,0xffffffff);
    _SDL_AtomicGet(&DAT_1038397a8);
    _pthread_mutex_unlock((pthread_mutex_t *)&DAT_1038397b0);
    _sprintf(local_6c8,"%d",(int)(DAT_1014651d0 * 100.0));
    FUN_100ab16ee(&local_640,local_6c8);
    FUN_100ab16ee(&local_8f8,".");
    FUN_100ab1d6a(&local_640,1,&local_8f8);
    puVar4 = (undefined1 *)CONCAT44(uStack_8ec,CONCAT22(uStack_8ee,CONCAT11(uStack_8ef,local_8f0)));
    if (puVar4 != local_8e0) {
      _free(puVar4);
    }
    if ((local_630._4_4_ != 0) &&
       (iVar13 = _strcmp((char *)CONCAT44(uStack_634,local_638),"2.20"), iVar13 == 0)) {
      FUN_100ab16ee(&local_8f8,"ui_default");
      uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_8f8);
      FUN_100ab1816(&local_640,uVar16);
      puVar4 = (undefined1 *)
               CONCAT44(uStack_8ec,CONCAT22(uStack_8ee,CONCAT11(uStack_8ef,local_8f0)));
      if (puVar4 != local_8e0) {
        _free(puVar4);
      }
    }
    (**(code **)(**(long **)(param_2 + 0x250) + 0x198))(*(long **)(param_2 + 0x250),&local_640);
    (**(code **)(**(long **)(param_2 + 0x250) + 0x178))();
    if ((undefined8 *)CONCAT44(uStack_634,local_638) != &local_628) {
      _free((undefined8 *)CONCAT44(uStack_634,local_638));
    }
  }
  cVar6 = (**(code **)(**(long **)(param_2 + 400) + 0xb8))(*(long **)(param_2 + 400),0x10000);
  if (cVar6 != '\0') {
    fVar25 = (float)(**(code **)(**(long **)(param_2 + 400) + 0xa0))();
    DAT_101465178 = (int)fVar25;
    FUN_100ab16ee(&local_640,"ui_percentage_value");
    lVar17 = FUN_100919c3a(&DAT_1014652a0,&local_640);
    lVar18 = lVar17 + 8;
    if (*(long *)(lVar17 + 8) != 0) {
      lVar18 = *(long *)(lVar17 + 8);
    }
    FUN_1008ee48e(&local_8f8,0x80,lVar18,DAT_101465178);
    if ((undefined8 *)CONCAT44(uStack_634,local_638) != &local_628) {
      _free((undefined8 *)CONCAT44(uStack_634,local_638));
    }
    plVar22 = *(long **)(param_2 + 0x260);
    pcVar2 = *(code **)(*plVar22 + 0x198);
    FUN_100ab16ee(&local_640,&local_8f8);
    (*pcVar2)(plVar22,&local_640);
    if ((undefined8 *)CONCAT44(uStack_634,local_638) != &local_628) {
      _free((undefined8 *)CONCAT44(uStack_634,local_638));
    }
    (**(code **)(**(long **)(param_2 + 0x260) + 0x178))();
    *(undefined1 *)(param_2 + 0x314) = 1;
    FUN_10098d388(param_2);
    bVar24 = true;
  }
  cVar6 = (**(code **)(**(long **)(param_2 + 0x178) + 0xb8))(*(long **)(param_2 + 0x178),0x10000);
  if (cVar6 != '\0') {
    DAT_1014651d4 = (**(code **)(**(long **)(param_2 + 0x178) + 0xa0))();
    FUN_10098d388(param_2);
    bVar24 = true;
  }
  cVar6 = (**(code **)(**(long **)(param_2 + 0x180) + 0xb8))(*(long **)(param_2 + 0x180),0x10000);
  if (cVar6 != '\0') {
    DAT_1014651d8 = (**(code **)(**(long **)(param_2 + 0x180) + 0xa0))();
    FUN_10098d388(param_2);
    bVar24 = true;
  }
  cVar6 = (**(code **)(**(long **)(param_2 + 0x188) + 0xb8))(*(long **)(param_2 + 0x188),0x10000);
  if (cVar6 != '\0') {
    fVar25 = (float)(**(code **)(**(long **)(param_2 + 0x188) + 0xa0))();
    DAT_1014651e8 = (float)(int)fVar25;
    FUN_100ab16ee(&local_640,"ui_percentage_value");
    lVar17 = FUN_100919c3a(&DAT_1014652a0,&local_640);
    lVar18 = lVar17 + 8;
    if (*(long *)(lVar17 + 8) != 0) {
      lVar18 = *(long *)(lVar17 + 8);
    }
    FUN_1008ee48e(&local_8f8,0x80,lVar18,DAT_1014651e8);
    if ((undefined8 *)CONCAT44(uStack_634,local_638) != &local_628) {
      _free((undefined8 *)CONCAT44(uStack_634,local_638));
    }
    plVar22 = *(long **)(param_2 + 0x238);
    pcVar2 = *(code **)(*plVar22 + 0x198);
    FUN_100ab16ee(&local_640,&local_8f8);
    (*pcVar2)(plVar22,&local_640);
    if ((undefined8 *)CONCAT44(uStack_634,local_638) != &local_628) {
      _free((undefined8 *)CONCAT44(uStack_634,local_638));
    }
    (**(code **)(**(long **)(param_2 + 0x238) + 0x178))();
    FUN_10098d388(param_2);
    bVar24 = true;
  }
  cVar6 = (**(code **)(**(long **)(param_2 + 0x1f0) + 0xb8))(*(long **)(param_2 + 0x1f0),0x10000);
  if (cVar6 != '\0') {
    iVar13 = (**(code **)(**(long **)(param_2 + 0x1f0) + 0x90))();
    DAT_101465274 = 2 - iVar13;
    iVar15 = 3;
    if (DAT_102822d78 == '\0' && iVar13 == 0) {
      DAT_101465274 = 3;
    }
    if (DAT_101465274 < 0) {
      iVar15 = 0;
LAB_10098c2fc:
      DAT_101465274 = iVar15;
    }
    else if (3 < DAT_101465274) goto LAB_10098c2fc;
    FUN_10098d388(param_2);
    bVar24 = true;
    if (DAT_102822d78 == '\0') {
      *(undefined1 *)(param_2 + 0x314) = 1;
    }
  }
  plVar22 = *(long **)(param_2 + 0x200);
  if ((plVar22 == (long *)0x0) ||
     (cVar6 = (**(code **)(*plVar22 + 0xb8))(plVar22,0x10000), cVar6 == '\0')) {
    if (!bVar24) goto LAB_10098c4ad;
  }
  else {
    DAT_101465270 = (float)(**(code **)(**(long **)(param_2 + 0x200) + 0xa0))();
    local_900 = *(float *)(*(long *)(param_2 + 0x200) + 0x308);
    local_904 = *(float *)(*(long *)(param_2 + 0x200) + 0x30c);
    local_8fc = DAT_101465270;
    FUN_100ab16ee(&local_640,"ui_percentage_value");
    lVar18 = FUN_100919c3a(&DAT_1014652a0,&local_640);
    fVar26 = (75.0 / (local_904 - local_900)) * (local_8fc - local_900) + 25.0;
    fVar25 = 100.0;
    if (fVar26 <= 100.0) {
      fVar25 = fVar26;
    }
    lVar17 = lVar18 + 8;
    if (*(long *)(lVar18 + 8) != 0) {
      lVar17 = *(long *)(lVar18 + 8);
    }
    FUN_1008ee48e(&local_8f8,0x80,lVar17,(int)fVar25);
    if ((undefined8 *)CONCAT44(uStack_634,local_638) != &local_628) {
      _free((undefined8 *)CONCAT44(uStack_634,local_638));
    }
    plVar22 = *(long **)(param_2 + 0x210);
    pcVar2 = *(code **)(*plVar22 + 0x198);
    FUN_100ab16ee(&local_640,&local_8f8);
    (*pcVar2)(plVar22,&local_640);
    if ((undefined8 *)CONCAT44(uStack_634,local_638) != &local_628) {
      _free((undefined8 *)CONCAT44(uStack_634,local_638));
    }
    (**(code **)(**(long **)(param_2 + 0x210) + 0x178))();
    FUN_10098d388(param_2);
  }
  DAT_10146514c = 0;
  (**(code **)(**(long **)(param_2 + 0x228) + 0x88))(*(long **)(param_2 + 0x228),0);
LAB_10098c4ad:
  cVar6 = (**(code **)(**(long **)(param_2 + 0x158) + 0xb8))(*(long **)(param_2 + 0x158),0x10000);
  if (cVar6 != '\0') {
    *(undefined1 *)(param_2 + 0x315) = 1;
    if (((DAT_101464ca8 == 1) && (DAT_101846f28 != 0)) &&
       ((*(int *)(param_2 + 0x2f4) != DAT_101465160 || (*(int *)(param_2 + 0x2f8) != DAT_101465168))
       )) {
      uStack_8ec = 0;
      local_6d8 = 0xbff0000000000000;
      local_6dc = 0;
      local_6e4 = 0;
      local_6ec = 0;
      local_8f8 = (undefined *)(ulong)DAT_10145c420;
      DAT_10145c420 = DAT_10145c420 + 1;
      local_908 = DAT_101465168;
      local_8f0 = 5;
      uStack_8ef = 0;
      local_50 = &local_638;
      local_640 = 0x2ee000000000;
      local_58 = (void *)0x0;
      local_40 = 0;
      local_48 = 0;
      local_6c8[0] = '\x02';
      local_6c8[1] = '\0';
      local_6c8[2] = '\0';
      local_6c8[3] = '\0';
      FUN_1008dac90(&local_640);
      local_6c8[0] = '\x01';
      local_6c8[1] = '\0';
      local_6c8[2] = '\0';
      local_6c8[3] = '\0';
      FUN_1008dac90(&local_640,&local_908);
      FUN_10091a282(&local_8f8,&local_640);
      if (local_58 != (void *)0x0) {
        operator_delete(local_58);
        local_58 = (void *)0x0;
      }
      FUN_10090a00e(&DAT_101846f28,&local_8f8);
    }
    fVar26 = DAT_1014651e8;
    fVar25 = *(float *)(param_2 + 0x2f0);
    if ((DAT_101465260 != *(int *)(param_2 + 0x300)) ||
       (fVar21 = *(float *)(param_2 + 0x2fc), fVar23 = DAT_101465268,
       DAT_101465278 != *(int *)(param_2 + 0x308))) {
      local_904 = DAT_101465268;
      local_8f8 = &DAT_103839858;
      local_8f0 = 1;
      local_8fc = *(float *)(param_2 + 0x2fc);
      FUN_100a64712(&DAT_103839858,1);
      puVar5 = DAT_1038398b8;
      local_628 = 0x80;
      local_620[0] = 0;
      local_638 = 0;
      local_640 = CONCAT44(local_640._4_4_,0xb);
      local_590 = 0;
      local_630 = local_620;
      if (DAT_1038398b8 < DAT_1038398c0) {
        *DAT_1038398b8 = 0xb;
        local_900 = fVar25;
        FUN_100ab1754(puVar5 + 2,(long)&local_638);
        puVar5[0x2c] = local_590;
        *(undefined8 *)(puVar5 + 0x2a) = local_598;
        *(undefined8 *)(puVar5 + 0x28) = local_5a0;
        DAT_1038398b8 = DAT_1038398b8 + 0x2e;
        fVar25 = local_900;
      }
      else {
        FUN_1008e0166(&DAT_1038398b0,&local_640);
      }
      if (local_630 != local_620) {
        _free(local_630);
      }
      FUN_1008df9c8(&local_8f8);
      fVar21 = local_8fc;
      fVar23 = local_904;
    }
    if ((fVar25 != fVar26) || (fVar21 != fVar23)) {
      FUN_100a5f05c(fVar25 != fVar26);
      FUN_100a5f014();
    }
    pFVar19 = (FILE *)FUN_100ab4656("rgl_config.txt","w");
    FUN_100921f6e(pFVar19);
    _fclose(pFVar19);
    uVar16 = DAT_101846b18;
    if (*(char *)(param_2 + 0x314) != '\0') {
      FUN_100ab16ee(&local_640,"");
      FUN_100ab16ee(&local_8f8,"ui_change_graphics_settings_explanation");
      uVar20 = FUN_100919c3a(&DAT_1014652a0,&local_8f8);
      FUN_100931110(uVar16,&local_640,uVar20);
      puVar4 = (undefined1 *)
               CONCAT44(uStack_8ec,CONCAT22(uStack_8ee,CONCAT11(uStack_8ef,local_8f0)));
      if (puVar4 != local_8e0) {
        _free(puVar4);
      }
      if ((undefined8 *)CONCAT44(uStack_634,local_638) != &local_628) {
        _free((undefined8 *)CONCAT44(uStack_634,local_638));
      }
      FUN_100924b96(&DAT_101846b18,0);
    }
    if (*(int *)(param_2 + 0x30c) != DAT_10146517c) {
      _SDL_AtomicAdd(&DAT_103839800,0xffffffff);
      _SDL_AtomicGet(&DAT_103839800);
      _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839808);
      FUN_100a64712(&DAT_1038397a8,1);
      FUN_100a64712(&DAT_103839800,1);
      FUN_100903b00();
      _SDL_AtomicAdd(&DAT_1038397a8,0xffffffff);
      _SDL_AtomicGet(&DAT_1038397a8);
      _pthread_mutex_unlock((pthread_mutex_t *)&DAT_1038397b0);
    }
    if (((*(int *)(param_2 + 0x310) != DAT_101465274) && (DAT_1018450c8 != (long *)0x0)) &&
       (lVar18 = *DAT_1018450c8, lVar18 != 0)) {
      plVar22 = *(long **)(lVar18 + 0x110);
      plVar3 = *(long **)(lVar18 + 0x118);
      if (plVar22 < plVar3) {
        iVar13 = DAT_101465274 * 0x10;
        do {
          *(uint *)(*plVar22 + 0x178) = *(uint *)(*plVar22 + 0x178) & 0xffffff0f | iVar13 + 0x10U;
          plVar22 = plVar22 + 1;
        } while (plVar22 < plVar3);
      }
    }
  }
  if (((*(long **)(param_2 + 0x218) != (long *)0x0) && (DAT_101465278 == 0)) &&
     (iVar13 = (**(code **)(**(long **)(param_2 + 0x218) + 0x90))(), iVar13 != DAT_101465278)) {
    (**(code **)(**(long **)(param_2 + 0x218) + 0x88))();
  }
  if (((*(char *)(param_2 + 0x315) == '\0') ||
      ((uVar1 = DAT_101846c40 + -1 + DAT_101846c38,
       *(int *)(*(long *)(DAT_101846c20 + (uVar1 >> 10) * 8) + (ulong)((uint)uVar1 & 0x3ff) * 4) !=
       0 && (FUN_1009249b0(&DAT_101846b18,*(undefined4 *)(param_2 + 0x1c)),
            *(char *)(param_2 + 0x315) == '\0')))) &&
     ((plVar22 = *(long **)(param_2 + 0x160), plVar22 != (long *)0x0 &&
      (cVar6 = (**(code **)(*plVar22 + 0xb8))(plVar22,0x10000), cVar6 != '\0')))) {
    *(undefined4 *)((&DAT_101846b18)[*(int *)(*(long *)(param_2 + 0x160) + 0x3f4)] + 0x1c) =
         *(undefined4 *)((&DAT_101846b18)[*(int *)(*(long *)(param_2 + 0x160) + 0x3f0)] + 0x1c);
    FUN_1009249b0();
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

