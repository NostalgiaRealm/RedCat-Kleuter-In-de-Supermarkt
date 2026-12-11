
/* ==== FUN_0045bbd6 @ 0045bbd6 ==== 
 * signature: undefined4 __stdcall FUN_0045bbd6(undefined4 param_1, int param_2, undefined4 param_3, uint * param_4, undefined1 * param_5)
 * body: 0045bbd6-0045bc73
 */

undefined4
FUN_0045bbd6(undefined4 param_1,int param_2,undefined4 param_3,uint *param_4,undefined1 *param_5)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  *param_5 = 0;
  uVar2 = FUN_00427fc0(param_2);
  if (0x458 < *(short *)(*param_4 + 2)) {
    FUN_005050ac(param_4);
    uVar3 = FUN_0045badc((short *)*param_4);
    if (uVar3 == *(uint *)(*param_4 + 0x40)) {
      uVar1 = FUN_0045bac1(*(short *)(*param_4 + 0x3a));
      uVar4 = 0;
      if ((((char)uVar1 != '\0') || (*(short *)(*param_4 + 2) == 0x163c)) || ((char)uVar2 != '\0'))
      {
        *param_5 = 1;
        *(undefined2 *)(*param_4 + 2) = *(undefined2 *)(*param_4 + 0x24);
      }
    }
    else {
      uVar4 = 0x58;
    }
    FUN_005050d2(param_4);
  }
  uVar3 = *param_4;
  if (*(short *)(uVar3 + 2) == 0x163c) {
    *param_5 = 1;
    uVar3 = *param_4;
    *(undefined2 *)(uVar3 + 2) = *(undefined2 *)(uVar3 + 0x24);
  }
  else if ((char)uVar2 != '\0') {
    *param_5 = 1;
  }
  return CONCAT22((short)(uVar3 >> 0x10),uVar4);
}


