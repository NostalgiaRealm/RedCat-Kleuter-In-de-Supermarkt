
/* ==== FUN_0049704b @ 0049704b ==== 
 * signature: short __stdcall FUN_0049704b(byte * param_1, byte * param_2, short param_3, int * param_4, undefined1 * param_5)
 * body: 0049704b-00497175
 */

short FUN_0049704b(byte *param_1,byte *param_2,short param_3,int *param_4,undefined1 *param_5)

{
  uint3 uVar1;
  short sVar2;
  int *piVar3;
  undefined4 uVar4;
  byte local_110 [264];
  undefined4 local_8;
  
  uVar1 = (uint3)local_8;
  if (param_4 == (int *)0x0) {
    FUN_00496cb8((int *)0x0,param_2,param_3,param_1);
    sVar2 = DAT_0052f748;
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 1;
    }
  }
  else {
    local_8 = (uint)(uint3)local_8;
    *param_5 = 0;
    piVar3 = (int *)*param_4;
    if (piVar3 == (int *)0x0) {
      local_8 = CONCAT13(1,uVar1);
      piVar3 = (int *)FUN_00504ffc(0x120,2);
      if (piVar3 == (int *)0x0) {
        *param_5 = 1;
        return -0x6c;
      }
      FUN_004bc169(piVar3 + 2,param_1,0,0x104);
      FUN_004ba178(piVar3 + 2,param_1,2,0xf,1,0x104);
    }
    sVar2 = FUN_004c177b(piVar3,piVar3 + 2,piVar3[1]);
    if (sVar2 == 0x1f6) {
      sVar2 = 0;
    }
    else if (local_8._3_1_ == '\0') {
      local_8 = *piVar3;
      FUN_004ba899(piVar3 + 2,local_110,0x104);
      FUN_00505024((uint)piVar3);
      piVar3 = (int *)0x0;
      if (param_5 != (undefined1 *)0x0) {
        *param_5 = 1;
      }
      if (((sVar2 == 0) &&
          (uVar4 = FUN_00496cb8(&local_8,param_2,param_3,local_110), sVar2 = DAT_0052f748,
          (char)uVar4 == '\0')) && (DAT_0052f748 == 0)) {
        DAT_0052f748 = 1;
        sVar2 = DAT_0052f748;
      }
    }
    *param_4 = (int)piVar3;
  }
  return sVar2;
}


