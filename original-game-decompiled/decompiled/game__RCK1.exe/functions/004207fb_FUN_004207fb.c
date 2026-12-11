
/* ==== FUN_004207fb @ 004207fb ==== 
 * signature: undefined1 __stdcall FUN_004207fb(undefined4 param_1, uint * param_2, short param_3)
 * body: 004207fb-00420885
 */

undefined1 FUN_004207fb(undefined4 param_1,uint *param_2,short param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint local_c;
  undefined1 local_5;
  
  piVar1 = (int *)FUN_0043b91e(&local_c);
  local_5 = 1;
  FUN_0043b288(piVar1,param_2,param_3,'\x01');
  do {
    do {
      uVar2 = FUN_0043bbf5((int)piVar1);
      if ((char)uVar2 != '\0') goto LAB_00420872;
      FUN_0043be5e(piVar1);
    } while (*(short *)((int)piVar1 + 0x5f1a) < 1);
    piVar4 = piVar1 + 6;
    piVar5 = piVar1 + 0x3ea;
    for (iVar3 = 0x2f4; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    FUN_004a8600((void *)0x0,(int)piVar1,param_3);
    uVar2 = FUN_0042098e(param_1,(int)(piVar1 + 0x3ea),piVar1 + 3000);
  } while ((char)uVar2 != '\0');
  local_5 = 0;
LAB_00420872:
  FUN_0043b933(local_c);
  return local_5;
}


