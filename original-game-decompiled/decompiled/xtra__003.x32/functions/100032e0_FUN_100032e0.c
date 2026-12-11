
/* ==== FUN_100032e0 @ 100032e0 ==== 
 * signature: undefined __stdcall FUN_100032e0(int param_1, undefined4 * param_2)
 * body: 100032e0-10003356
 */

void FUN_100032e0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_104 [65];
  
  bVar2 = false;
  iVar4 = *(int *)(param_1 + 4);
  iVar3 = thunk_FUN_10001fd0(param_1,(char *)local_104,0x104);
  if (iVar3 == 0) {
    piVar1 = *(int **)(iVar4 + 8);
    iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10010660,&DAT_10010650,param_2);
    if (iVar4 == 0) {
      iVar4 = (**(code **)(*(int *)*param_2 + 0x18))((int *)*param_2,local_104,0);
      if (iVar4 == 0) goto LAB_10003339;
    }
  }
  bVar2 = true;
LAB_10003339:
  uVar5 = 0;
  if (bVar2) {
    uVar5 = local_104[0];
  }
  thunk_FUN_100035d0(uVar5);
  return;
}


