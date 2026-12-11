
/* ==== FUN_00497001 @ 00497001 ==== 
 * signature: undefined4 __stdcall FUN_00497001(byte param_1, byte * param_2, byte * param_3)
 * body: 00497001-0049704a
 */

undefined4 FUN_00497001(byte param_1,byte *param_2,byte *param_3)

{
  undefined4 uVar1;
  undefined2 local_6;
  
  if ((*(char *)(DAT_0052e5d8 + 0x9e5) == '\0') && (*(char *)(DAT_0052e5d8 + 0x9e6) == '\0')) {
    if ((param_1 & 2) == 0) {
      local_6 = (short)param_3;
      param_3 = (byte *)0x0;
    }
    uVar1 = FUN_00496cb8((int *)0x0,param_3,local_6,param_2);
  }
  else {
    uVar1 = CONCAT31((int3)((uint)DAT_0052e5d8 >> 8),1);
  }
  return uVar1;
}


