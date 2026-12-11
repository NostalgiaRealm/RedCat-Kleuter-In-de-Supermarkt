
/* ==== FUN_004a520d @ 004a520d ==== 
 * signature: undefined __stdcall FUN_004a520d(int param_1, uint param_2)
 * body: 004a520d-004a52d3
 */

void FUN_004a520d(int param_1,uint param_2)

{
  int iVar1;
  
  if (DAT_0052f748 == 0) {
    if ((param_1 == -4) && (*(char *)(DAT_0052e5d8 + 0x4a) == '\0')) {
      DAT_0052aa68 = 1;
      DAT_0052aa6c = param_2;
    }
    else {
      iVar1 = FUN_004a51e8(param_1);
      FUN_004fa365((uint *)&DAT_00532b66,(char)param_2,(ushort)(param_2 >> 8) & 0x7f,
                   (char)(param_2 >> 0x10),(short)((param_2 & 0x8000) >> 0xf));
      if ((DAT_00532b44 != '\0') &&
         ((DAT_00532b43 == '\0' && (*(char *)(DAT_00532b4e + 0x6e) == '\0')))) {
        FUN_00501f42(0);
        FUN_0040d79c();
        FUN_005001b0(DAT_00532b4e);
        FUN_00500261((short *)(DAT_00532b4e + 0x10));
      }
      if (iVar1 == -1) {
        FUN_004a47e2(param_2);
      }
    }
  }
  return;
}


