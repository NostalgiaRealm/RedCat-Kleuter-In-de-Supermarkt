
/* ==== FUN_00446649 @ 00446649 ==== 
 * signature: int __stdcall FUN_00446649(short * param_1, short param_2)
 * body: 00446649-0044668a
 */

int FUN_00446649(short *param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_3c [56];
  
  iVar1 = FUN_0044b82a(param_1,(int)local_3c);
  if (iVar1 == 0) {
    iVar2 = FUN_004b462c(DAT_0052e5d8,param_2);
    if (iVar2 != 0) {
      iVar1 = -0x7ffbf43c;
    }
    FUN_0044b90a((int)local_3c);
  }
  return iVar1;
}


