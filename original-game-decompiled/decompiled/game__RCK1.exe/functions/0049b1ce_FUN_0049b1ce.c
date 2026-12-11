
/* ==== FUN_0049b1ce @ 0049b1ce ==== 
 * signature: undefined __stdcall FUN_0049b1ce(undefined4 * param_1, undefined4 * param_2, undefined2 * param_3, short * param_4, short * param_5, short param_6)
 * body: 0049b1ce-0049b225
 */

void FUN_0049b1ce(undefined4 *param_1,undefined4 *param_2,undefined2 *param_3,short *param_4,
                 short *param_5,short param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_EBP;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = *param_2;
  uVar2 = FUN_004200d2(uVar1,&local_6);
  if ((char)uVar2 != '\0') {
    piVar3 = (int *)FUN_004942b8(param_2);
    if (piVar3 != (int *)0x0) {
      FUN_004f3d56(param_6,param_3,param_4,param_5,piVar3);
    }
    if (param_1 == (undefined4 *)0x0) {
      FUN_00420028(uVar1,local_6);
    }
    else {
      *param_1 = piVar3;
    }
  }
  return;
}


