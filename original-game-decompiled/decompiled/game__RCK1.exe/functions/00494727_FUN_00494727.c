
/* ==== FUN_00494727 @ 00494727 ==== 
 * signature: undefined4 __stdcall FUN_00494727(undefined4 * param_1)
 * body: 00494727-0049475f
 */

undefined4 FUN_00494727(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sStack_2;
  
  uVar2 = 0;
  uVar1 = FUN_004200d2(*param_1,&sStack_2);
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_004ea6d4(*param_1);
    FUN_00420028(*param_1,sStack_2);
  }
  return uVar2;
}


