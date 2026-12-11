
/* ==== FUN_00491890 @ 00491890 ==== 
 * signature: uint __stdcall FUN_00491890(undefined4 param_1, int param_2, short param_3)
 * body: 00491890-004918cc
 */

uint FUN_00491890(undefined4 param_1,int param_2,short param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 local_2;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0049185b(param_2,param_3);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00490e21((short)DAT_0052a620,iVar1,0,&local_2);
    }
  }
  return uVar2;
}


