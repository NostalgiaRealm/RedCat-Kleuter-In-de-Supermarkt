
/* ==== FUN_004429fb @ 004429fb ==== 
 * signature: uint __stdcall FUN_004429fb(int param_1, int * param_2)
 * body: 004429fb-00442a3e
 */

uint FUN_004429fb(int param_1,int *param_2)

{
  uint in_EAX;
  ushort local_2;
  
  if (DAT_0052f73a != '\0') {
    if (param_2 != (int *)0x0) {
      local_2 = *(ushort *)(*param_2 + 0x3e);
    }
    in_EAX = (uint)local_2;
    if ((local_2 != 0) ||
       (in_EAX = CONCAT22((short)((uint)param_1 >> 0x10),*(short *)(param_1 + 0x2a)),
       *(short *)(param_1 + 0x2a) != 0)) {
      in_EAX = FUN_0040fae0((short)in_EAX,0);
    }
  }
  return in_EAX & 0xffff0000;
}


