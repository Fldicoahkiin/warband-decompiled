// std::vector<Server_info, std::allocator<Server_info>>::_M_erase(__gnu_cxx::__normal_iterator<Server_info*, std::vector<Server_info, std::allocator<Server_info>>>)  Linux 0xf279f0

/* std::vector<Server_info, std::allocator<Server_info>
   >::_M_erase(__gnu_cxx::__normal_iterator<Server_info*, std::vector<Server_info,
   std::allocator<Server_info> > >) */

long __thiscall
std::vector<Server_info,std::allocator<Server_info>>::_M_erase
          (vector<Server_info,std::allocator<Server_info>> *this,long param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  rglString *prVar3;
  rglString *prVar4;
  long lVar5;
  
  prVar3 = (rglString *)(param_2 + 0x348);
  prVar4 = *(rglString **)(this + 8);
  if ((prVar4 != prVar3) &&
     (lVar5 = ((long)prVar4 - (long)prVar3 >> 3) * -0x7027027027027027, 0 < lVar5)) {
    do {
      rglString::operator=(prVar3 + -0x348,prVar3);
      *(undefined4 *)(prVar3 + -0x2b0) = *(undefined4 *)(prVar3 + 0x98);
      *(undefined4 *)(prVar3 + -0x2ac) = *(undefined4 *)(prVar3 + 0x9c);
      *(undefined4 *)(prVar3 + -0x2a8) = *(undefined4 *)(prVar3 + 0xa0);
      *(undefined4 *)(prVar3 + -0x2a4) = *(undefined4 *)(prVar3 + 0xa4);
      *(undefined8 *)(prVar3 + -0x2a0) = *(undefined8 *)(prVar3 + 0xa8);
      rglString::operator=(prVar3 + -0x298,prVar3 + 0xb0);
      rglString::operator=(prVar3 + -0x200,prVar3 + 0x148);
      rglString::operator=(prVar3 + -0x168,prVar3 + 0x1e0);
      rglString::operator=(prVar3 + -0xd0,prVar3 + 0x278);
      pvVar1 = *(void **)(prVar3 + -0x20);
      *(undefined4 *)(prVar3 + -0x38) = *(undefined4 *)(prVar3 + 0x310);
      *(undefined4 *)(prVar3 + -0x34) = *(undefined4 *)(prVar3 + 0x314);
      *(undefined4 *)(prVar3 + -0x30) = *(undefined4 *)(prVar3 + 0x318);
      *(undefined4 *)(prVar3 + -0x2c) = *(undefined4 *)(prVar3 + 0x31c);
      *(undefined4 *)(prVar3 + -0x28) = *(undefined4 *)(prVar3 + 800);
      *(undefined4 *)(prVar3 + -0x24) = *(undefined4 *)(prVar3 + 0x324);
      uVar2 = *(undefined8 *)(prVar3 + 0x328);
      *(undefined8 *)(prVar3 + 0x328) = 0;
      *(undefined8 *)(prVar3 + -0x20) = uVar2;
      uVar2 = *(undefined8 *)(prVar3 + 0x330);
      *(undefined8 *)(prVar3 + 0x330) = 0;
      *(undefined8 *)(prVar3 + -0x18) = uVar2;
      uVar2 = *(undefined8 *)(prVar3 + 0x338);
      *(undefined8 *)(prVar3 + 0x338) = 0;
      *(undefined8 *)(prVar3 + -0x10) = uVar2;
      if (pvVar1 != (void *)0x0) {
        ::operator_delete(pvVar1);
      }
      *(undefined4 *)(prVar3 + -8) = *(undefined4 *)(prVar3 + 0x340);
      prVar4 = prVar3 + 0x348;
      *(undefined4 *)(prVar3 + -4) = *(undefined4 *)(prVar3 + 0x344);
      prVar3 = prVar4;
    } while (prVar4 != (rglString *)((lVar5 + 1) * 0x348 + param_2));
    prVar4 = *(rglString **)(this + 8);
  }
  pvVar1 = *(void **)(prVar4 + -0x20);
  *(rglString **)(this + 8) = prVar4 + -0x348;
  if (pvVar1 != (void *)0x0) {
    ::operator_delete(pvVar1);
  }
  rglString::~rglString(prVar4 + -0xd0);
  rglString::~rglString(prVar4 + -0x168);
  rglString::~rglString(prVar4 + -0x200);
  rglString::~rglString(prVar4 + -0x298);
  rglString::~rglString(prVar4 + -0x348);
  return param_2;
}

