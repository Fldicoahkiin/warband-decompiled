// 1680 party_get_battle_opponent  macOS
  chk_Party(P1)
  v2 := P1
L1: (loop)
  if (party[v2].attached_to_party_no >= 0) goto L1 [v2=party[v2].attached_to_party_no]
  OUT -1
  if (party[v2].event_no < 0) END
  if ([[game.0x850+(party[v2].event_no>>4)*8]+(party[v2].event_no&15)*304+244] != v2) {OUT [[game.0x850+(party[v2].event_no>>4)*8]+(party[v2].event_no&15)*304+244]; END}
  OUT [[game.0x850+(party[v2].event_no>>4)*8]+(party[v2].event_no&15)*304+240]
  END
