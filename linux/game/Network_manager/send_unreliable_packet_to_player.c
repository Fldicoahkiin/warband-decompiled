// Network_manager::send_unreliable_packet_to_player(int const&, Network_buffer const&)  Linux 0x1017340

/* Network_manager::send_unreliable_packet_to_player(int const&, Network_buffer const&) */

undefined8 __thiscall
Network_manager::send_unreliable_packet_to_player
          (Network_manager *this,int *param_1,Network_buffer *param_2)

{
  rglCritical_section::enter((rglCritical_section *)(this + 0x60),true);
                    /* try { // try from 01017370 to 01017374 has its CatchHandler @ 0101738c */
  MBNetPeer::add_to_send_queue((MBNetPeer *)(&DAT_03117fc8 + (long)*param_1 * 0x103c8),param_2);
  rglCritical_section::leave((rglCritical_section *)(this + 0x60),true);
  return 1;
}

