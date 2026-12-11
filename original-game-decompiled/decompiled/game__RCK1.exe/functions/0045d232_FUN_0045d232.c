
/* ==== FUN_0045d232 @ 0045d232 ==== 
 * signature: undefined __stdcall FUN_0045d232(int * param_1)
 * body: 0045d232-0045d288
 */

void FUN_0045d232(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  sVar1 = FUN_004b44ab(param_1,(byte *)0x0,'\0');
  uVar2 = FUN_0045d123(param_1);
  uVar3 = FUN_004637d5();
  *(undefined4 *)
   (*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x13e + *DAT_0052b1c0) = uVar3;
  FUN_0045d123(uVar2);
  return;
}


