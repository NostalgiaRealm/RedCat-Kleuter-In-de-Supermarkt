
/* ==== FUN_004ca8f2 @ 004ca8f2 ==== 
 * signature: undefined4 __stdcall FUN_004ca8f2(int * param_1, int * param_2, int param_3)
 * body: 004ca8f2-004ca979
 */

undefined4 FUN_004ca8f2(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  
  uVar4 = 0xffff;
  piVar1 = (int *)*param_2;
  uVar2 = FUN_004ca206(*(short *)((int)piVar1 + 0xe));
  uVar2 = uVar2 & 0xffff;
  piVar3 = (int *)*param_1;
  if (*(short *)((int)piVar3 + 0xe) == -0x4000) {
    piVar3[0x12] = (int)param_2;
    if (param_3 == 0) {
      param_3 = uVar2 * 4 + *piVar1 + *param_2;
    }
    *(int *)(*param_1 + 0x4c) = param_3;
    piVar3 = (int *)*param_1;
    *(byte *)((int)piVar3 + 0x32) = *(byte *)((int)piVar3 + 0x32) | 0x20;
    if ((uVar2 != 0) &&
       ((((*(char *)((int)piVar1 + 0x2a) != -1 || ((char)piVar1[10] != -1)) ||
         (*(char *)((int)piVar1 + 0x29) != -1)) ||
        (((piVar3 = piVar1 + uVar2, *(char *)((int)piVar1 + uVar2 * 4 + 0x26) != '\0' ||
          ((char)piVar3[9] != '\0')) || (*(char *)((int)piVar3 + 0x25) != '\0')))))) {
      piVar3 = (int *)*param_1;
      *(byte *)((int)piVar3 + 0x33) = *(byte *)((int)piVar3 + 0x33) | 1;
    }
    uVar4 = 0;
  }
  return CONCAT22((short)((uint)piVar3 >> 0x10),uVar4);
}


