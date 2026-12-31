// FUN_009de690  Linux 0x9de690

undefined4 * FUN_009de690(undefined4 param_1,undefined4 param_2,rglScene *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined4 *puVar16;
  long in_FS_OFFSET;
  
  lVar12 = *(long *)(in_FS_OFFSET + 0x28);
  puVar16 = (undefined4 *)rglScene::add_light(param_3);
  lVar15 = cur_game;
  puVar16[0x1c] = param_1;
  uVar13 = *(undefined8 *)(lVar15 + 0x16440);
  uVar14 = *(undefined8 *)(lVar15 + 0x16448);
  puVar16[0x1d] = param_2;
  *puVar16 = 0;
  *(undefined8 *)(puVar16 + 1) = uVar13;
  *(undefined8 *)(puVar16 + 3) = uVar14;
  fVar1 = *(float *)(lVar15 + 0x16450);
  fVar2 = *(float *)(lVar15 + 0x16454);
  fVar3 = *(float *)(lVar15 + 0x16458);
  fVar4 = *(float *)(lVar15 + 0x164a4);
  fVar5 = *(float *)(lVar15 + 0x164a0);
  fVar6 = *(float *)(lVar15 + 0x164b4);
  fVar7 = *(float *)(lVar15 + 0x164b0);
  fVar8 = *(float *)(lVar15 + 0x164c4);
  fVar9 = *(float *)(lVar15 + 0x164c0);
  fVar10 = *(float *)(lVar15 + 0x164d4);
  fVar11 = *(float *)(lVar15 + 0x164d0);
  *(ulong *)(puVar16 + 0xb) =
       (ulong)(uint)(*(float *)(lVar15 + 0x164a8) * fVar1 + *(float *)(lVar15 + 0x164b8) * fVar2 +
                     *(float *)(lVar15 + 0x164c8) * fVar3 + *(float *)(lVar15 + 0x164d8));
  *(undefined8 *)(puVar16 + 5) = uVar13;
  *(undefined8 *)(puVar16 + 7) = uVar14;
  *(ulong *)(puVar16 + 9) =
       CONCAT44(fVar6 * fVar2 + fVar4 * fVar1 + fVar8 * fVar3 + fVar10,
                fVar3 * fVar9 + fVar2 * fVar7 + fVar1 * fVar5 + fVar11);
  lVar15 = *(long *)(in_FS_OFFSET + 0x28);
  puVar16[0x15] = ((float)puVar16[1] + (float)puVar16[2] + (float)puVar16[3]) * 10.0;
  if (lVar12 != lVar15) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar16;
}

