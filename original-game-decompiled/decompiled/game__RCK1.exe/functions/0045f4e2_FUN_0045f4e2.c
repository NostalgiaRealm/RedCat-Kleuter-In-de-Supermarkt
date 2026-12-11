
/* ==== FUN_0045f4e2 @ 0045f4e2 ==== 
 * signature: short __stdcall FUN_0045f4e2(short param_1, int param_2)
 * body: 0045f4e2-0045f587
 */

short FUN_0045f4e2(short param_1,int param_2)

{
  int *extraout_EAX;
  uint uVar1;
  uint uVar2;
  int *extraout_EAX_00;
  int *extraout_EAX_01;
  short sVar3;
  
  FUN_004e1365(0x50494354,param_1);
  uVar1 = FUN_004bd917(extraout_EAX);
  FUN_004e1f56((int)extraout_EAX);
  uVar2 = FUN_004bd9ad(0x50494354,param_2);
  if (uVar2 == uVar1) {
    FUN_004e1365(0x444c4f47,param_1);
    uVar1 = FUN_004bd917(extraout_EAX_00);
    FUN_004e1f56((int)extraout_EAX_00);
    uVar2 = FUN_004bd9ad(0x444c4f47,param_2);
    sVar3 = -1;
    if (uVar2 == uVar1) {
      FUN_004e1365(0x4449544c,param_1);
      uVar1 = FUN_004bd917(extraout_EAX_01);
      FUN_004e1f56((int)extraout_EAX_01);
      uVar2 = FUN_004bd9ad(0x4449544c,param_2);
      sVar3 = (uVar2 == uVar1) - 1;
    }
  }
  else {
    sVar3 = -1;
  }
  return sVar3;
}


