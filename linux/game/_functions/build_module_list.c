// build_module_list(rglString*, int&)  Linux 0xec4ea0

/* build_module_list(rglString*, int&) */

void build_module_list(rglString *param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  long lVar3;
  TiXmlNode *this;
  undefined8 uVar4;
  undefined8 uVar5;
  vector<SteamWorkshopItem,std::allocator<SteamWorkshopItem>> *this_00;
  SteamWorkshopItem *pSVar6;
  undefined8 *puVar7;
  long in_FS_OFFSET;
  byte bVar8;
  undefined ***local_3f8 [2];
  long *local_3e8 [2];
  undefined **local_3d8 [11];
  undefined8 *local_380;
  SteamWorkshopItem local_368 [2];
  undefined1 local_366 [260];
  undefined1 local_262 [282];
  char local_148 [264];
  long local_40;
  
  bVar8 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  builtin_strncpy(local_148,"Modules/steam_workshop_items.xml",0x21);
  TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_3d8,local_148);
                    /* try { // try from 00ec4f2d to 00ec50c3 has its CatchHandler @ 00ec50c6 */
  cVar2 = TiXmlDocument::LoadFile((TiXmlDocument *)local_3d8,0);
  if (cVar2 != '\0') {
    local_3f8[0] = local_3d8;
    TiXmlHandle::FirstChildElement(local_3e8,(TiXmlHandle *)local_3f8,"Modules");
    if ((local_3e8[0] != (long *)0x0) && (*(code **)(*local_3e8[0] + 0x58) != TiXmlNode::ToElement))
    {
      lVar3 = (**(code **)(*local_3e8[0] + 0x58))();
      if (lVar3 != 0) {
        if (*(code **)(*local_3e8[0] + 0x58) != TiXmlNode::ToElement) {
          lVar3 = (**(code **)(*local_3e8[0] + 0x58))();
          if (((lVar3 != 0) && (*(long **)(lVar3 + 0x28) != (long *)0x0)) &&
             (pcVar1 = *(code **)(**(long **)(lVar3 + 0x28) + 0x58), pcVar1 != TiXmlNode::ToElement)
             ) {
            this = (TiXmlNode *)(*pcVar1)();
            if (this != (TiXmlNode *)0x0) {
              do {
                local_368[0] = (SteamWorkshopItem)0x0;
                uVar4 = TiXmlElement::Attribute((TiXmlElement *)this,"name");
                uVar5 = TiXmlElement::Attribute((TiXmlElement *)this,"path");
                __strcpy_chk(local_262,uVar4,0x104);
                __strcpy_chk(local_366,uVar5,0x104);
                this_00 = (vector<SteamWorkshopItem,std::allocator<SteamWorkshopItem>> *)
                          get_workshop_items();
                puVar7 = *(undefined8 **)(this_00 + 8);
                if (puVar7 == *(undefined8 **)(this_00 + 0x10)) {
                  std::vector<SteamWorkshopItem,std::allocator<SteamWorkshopItem>>::
                  _M_emplace_back_aux<SteamWorkshopItem_const&>(this_00,local_368);
                }
                else {
                  lVar3 = 0;
                  if (puVar7 != (undefined8 *)0x0) {
                    pSVar6 = local_368;
                    for (lVar3 = 0x43; lVar3 != 0; lVar3 = lVar3 + -1) {
                      *puVar7 = *(undefined8 *)pSVar6;
                      pSVar6 = pSVar6 + (ulong)bVar8 * -0x10 + 8;
                      puVar7 = puVar7 + (ulong)bVar8 * -2 + 1;
                    }
                    lVar3 = *(long *)(this_00 + 8);
                  }
                  *(long *)(this_00 + 8) = lVar3 + 0x218;
                }
                this = (TiXmlNode *)TiXmlNode::NextSiblingElement(this);
              } while (this != (TiXmlNode *)0x0);
            }
          }
        }
      }
    }
  }
  local_3d8[0] = &PTR__TiXmlDocument_01442388;
  if ((local_380 != &TiXmlString::nullrep_) && (local_380 != (undefined8 *)0x0)) {
    operator_delete__(local_380);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)local_3d8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

