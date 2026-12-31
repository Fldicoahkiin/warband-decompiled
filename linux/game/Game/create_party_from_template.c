// Game::create_party_from_template(rglVec2, int)  Linux 0xf80fa0

/* Game::create_party_from_template(rglVec2, int) */

uint __thiscall Game::create_party_from_template(undefined8 param_1,Game *this,int param_3)

{
  rglHash_vector<Party> *this_00;
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  Party *pPVar6;
  rglString *prVar7;
  long lVar8;
  int iVar9;
  int *piVar10;
  rglString *prVar11;
  int iVar12;
  float fVar13;
  float __x;
  float local_40;
  float local_3c [3];
  
  lVar4 = (long)param_3 * 0x1c8;
  this_00 = (rglHash_vector<Party> *)(this + 0x870);
  lVar5 = *(long *)(this + 0x14138);
  prVar11 = (rglString *)(lVar4 + party_templates);
  if (lVar5 - *(long *)(this + 0x14130) >> 2 == 0) {
    rglHash_vector<Party>::add_new_chunk(this_00);
    lVar5 = *(long *)(this + 0x14138);
  }
  uVar1 = *(uint *)(lVar5 + -4);
  *(long *)(this + 0x14138) = lVar5 + -4;
  uVar2 = *(uint *)(this + 0x14160);
  lVar5 = (ulong)(uVar1 & 0xf) * 0x5e10 +
          *(long *)(*(long *)(this + 0x14148) + (ulong)(uVar1 >> 4) * 8);
  *(undefined4 *)(lVar5 + 8) = 1;
  *(uint *)(lVar5 + 0xc) = uVar2;
  lVar5 = (long)((int)uVar2 % 0x2717);
  iVar12 = *(int *)(this + lVar5 * 8 + 0x870);
  while (iVar12 != -1) {
    lVar5 = (long)(((int)lVar5 + 0x4f) % 0x2717);
    iVar12 = *(int *)(this + lVar5 * 8 + 0x870);
  }
  *(uint *)(this + lVar5 * 8 + 0x874) = uVar1;
  *(uint *)(this + lVar5 * 8 + 0x870) = uVar2;
  *(int *)(this + 0x14128) = *(int *)(this + 0x14128) + 1;
  *(uint *)(this + 0x14160) = uVar2 + 1;
  pPVar6 = (Party *)rglHash_vector<Party>::operator[](this_00,uVar2);
  Party::init(pPVar6);
  lVar5 = rglHash_vector<Party>::operator[](this_00,uVar2);
  *(int *)(lVar5 + 0x234) = param_3;
  lVar5 = rglHash_vector<Party>::operator[](this_00,uVar2);
  *(undefined8 *)(lVar5 + 0x148) = param_1;
  lVar5 = rglHash_vector<Party>::operator[](this_00,uVar2);
  *(undefined4 *)(lVar5 + 0x158) = 0x3f800000;
  *(undefined4 *)(lVar5 + 0x15c) = 0;
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
  fVar13 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  sincosf((fVar13 + fVar13) * 3.1415927,local_3c,&local_40);
  lVar5 = rglHash_vector<Party>::operator[](this_00,uVar2);
  fVar13 = *(float *)(lVar5 + 0x15c);
  *(float *)(lVar5 + 0x15c) = local_3c[0] * *(float *)(lVar5 + 0x158) + local_40 * fVar13;
  *(float *)(lVar5 + 0x158) = *(float *)(lVar5 + 0x158) * local_40 - fVar13 * local_3c[0];
  prVar7 = (rglString *)
           Language_Manager::get_data_text((Language_Manager *)&language_manager,prVar11 + 0x98);
  if (prVar7 == (rglString *)0x0) {
    prVar7 = prVar11;
  }
  lVar5 = rglHash_vector<Party>::operator[](this_00,uVar2);
  rglString::operator=((rglString *)(lVar5 + 0x10),prVar7);
  *(undefined1 *)(lVar5 + 0xa8) = 1;
  lVar5 = rglHash_vector<Party>::operator[](this_00,uVar2);
  rglString::operator=((rglString *)(lVar5 + 0xb0),prVar11 + 0x98);
  lVar5 = rglHash_vector<Party>::operator[](this_00,uVar2);
  *(undefined8 *)(lVar5 + 600) = *(undefined8 *)(prVar11 + 0x130);
  lVar5 = rglHash_vector<Party>::operator[](this_00,uVar2);
  *(undefined4 *)(lVar5 + 0x238) = *(undefined4 *)(prVar11 + 0x138);
  lVar5 = rglHash_vector<Party>::operator[](this_00,uVar2);
  *(undefined4 *)(lVar5 + 0x214) = *(undefined4 *)(prVar11 + 0x13c);
  lVar5 = rglHash_vector<Party>::operator[](this_00,uVar2);
  *(undefined4 *)(lVar5 + 0x218) = *(undefined4 *)(prVar11 + 0x140);
  lVar5 = rglHash_vector<Party>::operator[](this_00,uVar2);
  *(undefined4 *)(lVar5 + 0x2c4) = 2;
  lVar8 = rglHash_vector<Party>::operator[](this_00,uVar2);
  lVar5 = party_templates;
  *(undefined8 *)(lVar8 + 0x2cc) = param_1;
  pPVar6 = (Party *)rglHash_vector<Party>::operator[](this_00,uVar2);
  piVar10 = (int *)(lVar5 + 0x150 + lVar4);
  iVar12 = 0;
  do {
    iVar3 = *piVar10;
    if (-1 < iVar3) {
      lVar5 = (long)iVar12 * 0x10 + lVar4 + party_templates;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      iVar9 = *(int *)(lVar5 + 0x154);
      __x = ((float)(*(int *)(this + 0x1445c) - *(int *)(this + 0x14458)) *
             ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) +
            (float)*(int *)(this + 0x14458)) * 0.01 * (float)(*(int *)(lVar5 + 0x158) - iVar9);
      fVar13 = floorf(__x);
      iVar9 = (int)fVar13 + iVar9 + (uint)(0.5 < __x - fVar13);
      if (0 < iVar9) {
        Party::add_member(pPVar6,iVar3,iVar9,piVar10[3] & 1,0,false);
      }
    }
    iVar12 = iVar12 + 1;
    piVar10 = piVar10 + 4;
  } while (iVar12 != 6);
  add_party_to_scene(this,uVar2);
  *(int *)(prVar11 + 0x144) = *(int *)(prVar11 + 0x144) + 1;
  return uVar2;
}

