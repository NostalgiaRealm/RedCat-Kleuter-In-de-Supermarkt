
/* ==== FUN_00405314 @ 00405314 ==== 
 * signature: undefined4 __stdcall FUN_00405314(int * param_1)
 * body: 00405314-004053e4
 */

int FUN_00405314(int *param_1)

{
  uint uVar1;
  uint in_EAX;
  uint3 extraout_var;
  short sVar2;
  short sVar3;
  ushort local_c;
  short local_a;
  short local_8;
  short local_6;
  
  uVar1 = in_EAX >> 8;
  sVar2 = DAT_00532c02._2_2_ - DAT_00532bfe._2_2_;
  sVar3 = (short)DAT_00532c02 - (short)DAT_00532bfe;
  if (((int)sVar2 < (int)*(short *)(DAT_00532b4e + 0x16) - (int)*(short *)(DAT_00532b4e + 0x12)) ||
     ((int)sVar3 < (int)*(short *)(DAT_00532b4e + 0x14) - (int)*(short *)(DAT_00532b4e + 0x10))) {
    FUN_004062e7(param_1,&local_c);
    if ((int)local_6 - (int)local_a < (int)sVar2) {
      local_6 = sVar2 + local_a;
    }
    if ((int)local_8 - (int)(short)local_c < (int)sVar3) {
      local_8 = sVar3 + local_c;
    }
    FUN_004664b7(0x532b38,(undefined4 *)&local_c,7);
    uVar1 = (uint)extraout_var;
  }
  DAT_00532b3a = *(undefined4 *)(DAT_00532b4e + 0x10);
  DAT_00532b3e = *(undefined4 *)(DAT_00532b4e + 0x14);
  return uVar1 << 8;
}


