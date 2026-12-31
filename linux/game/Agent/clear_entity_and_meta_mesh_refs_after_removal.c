// Agent::clear_entity_and_meta_mesh_refs_after_removal()  Linux 0x109c440

/* Agent::clear_entity_and_meta_mesh_refs_after_removal() */

void __thiscall Agent::clear_entity_and_meta_mesh_refs_after_removal(Agent *this)

{
  long lVar1;
  Agent *pAVar2;
  
  lVar1 = cur_mission;
  *(undefined8 *)(this + 0xa38) = 0;
  if ((*(int *)(this + 0xc) == *(int *)(lVar1 + 0xd0)) && (basic_game._32304_4_ != 0)) {
    show_head(this);
  }
  pAVar2 = this + 0x870;
  do {
    *(undefined8 *)pAVar2 = 0;
    pAVar2 = pAVar2 + 8;
  } while (pAVar2 != this + 0x950);
  return;
}

