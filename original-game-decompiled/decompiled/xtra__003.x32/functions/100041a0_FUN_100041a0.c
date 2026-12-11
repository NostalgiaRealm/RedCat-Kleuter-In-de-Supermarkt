
/* ==== FUN_100041a0 @ 100041a0 ==== 
 * signature: int __stdcall FUN_100041a0(int param_1, int param_2)
 * body: 100041a0-10004308
 */

int FUN_100041a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x158) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,*(int *)(param_1 + 4) + 0x34);
    if (iVar2 != 0) goto LAB_100042e9;
  }
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0:
    FUN_100043f0(param_1);
    break;
  case 1:
    FUN_10004540(param_1,param_2);
    break;
  case 2:
    FUN_10004580(param_1,param_2);
    break;
  case 3:
    FUN_100045c0(param_1,param_2);
    break;
  case 4:
    FUN_100049f0(param_1,param_2);
    break;
  case 5:
    FUN_10004b10(param_1,param_2);
    break;
  case 6:
    FUN_10004e70(param_1);
    break;
  case 7:
    FUN_10004f10(param_1);
    break;
  case 8:
    FUN_10005090(param_1,param_2);
    break;
  case 9:
    FUN_10005260(param_1,param_2);
    break;
  case 10:
    FUN_100053d0(param_1,param_2);
    break;
  case 0xb:
    FUN_10005430(param_1,param_2);
    break;
  case 0xc:
    FUN_10005470(param_1);
    break;
  case 0xd:
    FUN_10005500(param_1,param_2);
    break;
  case 0xe:
    FUN_10005610(param_1,param_2);
    break;
  case 0xf:
    FUN_10005760(param_1);
    break;
  case 0x10:
    FUN_100058d0(param_1,param_2);
    break;
  case 0x11:
    FUN_10005d50(param_1);
    break;
  case 0x12:
    FUN_10005ea0(param_1,param_2);
    break;
  case 0x13:
    FUN_10005f20(param_1,param_2);
    break;
  case 0x14:
    FUN_10006050();
    break;
  case 0x15:
    FUN_10006060();
    break;
  case 0x16:
    FUN_10006070(param_1);
    break;
  case 0x17:
    FUN_10006150(param_1,param_2);
    break;
  case 0x18:
    FUN_100061c0(param_1,param_2);
  }
  iVar2 = 0;
LAB_100042e9:
  if ((*(int *)(*(int *)(param_1 + 4) + 0x158) != 0) &&
     (piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return iVar2;
}


