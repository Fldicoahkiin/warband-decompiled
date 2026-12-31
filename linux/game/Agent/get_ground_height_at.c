// Agent::get_ground_height_at(rglVec3 const&, float&, rglQuad*&)  Linux 0x1082a80

/* Agent::get_ground_height_at(rglVec3 const&, float&, rglQuad*&) */

void __thiscall
Agent::get_ground_height_at(Agent *this,rglVec3 *param_1,float *param_2,rglQuad **param_3)

{
  rglScene::get_ground_height_at((rglScene *)*cur_mission,param_1,param_2,param_3);
  return;
}

