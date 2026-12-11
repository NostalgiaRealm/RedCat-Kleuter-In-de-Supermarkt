
/* ==== FUN_00481f8e @ 00481f8e ==== 
 * signature: undefined __stdcall FUN_00481f8e(int * param_1, int * param_2)
 * body: 00481f8e-00481ff0
 */

void FUN_00481f8e(int *param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = FUN_00473ec3(param_2);
  if (sVar2 == 0) {
    iVar1 = *param_1;
    if (*(short *)(iVar1 + 0x14) == DAT_00535d44) {
      sVar2 = FUN_00473ee5(param_2,CONCAT22((short)((uint)iVar1 >> 0x10),
                                            *(undefined2 *)(iVar1 + 0x12)));
    }
    else {
      sVar2 = FUN_00481f1d(param_1,param_2);
    }
    if (sVar2 == 0) {
      if (*(undefined4 **)(*param_1 + 0x22) == (undefined4 *)0x0) {
        FUN_00473ec3(param_2);
      }
      else {
        FUN_0047407b(param_2,*(undefined4 **)(*param_1 + 0x22));
      }
    }
  }
  return;
}


