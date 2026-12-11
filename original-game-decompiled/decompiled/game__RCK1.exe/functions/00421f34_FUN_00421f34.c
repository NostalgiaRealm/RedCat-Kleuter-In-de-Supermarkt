
/* ==== FUN_00421f34 @ 00421f34 ==== 
 * signature: undefined __stdcall FUN_00421f34(undefined4 * param_1)
 * body: 00421f34-00421fa5
 */

void FUN_00421f34(undefined4 *param_1)

{
  ushort uVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if ((*(byte *)((int)piVar2 + 0xd) & 8) == 0) {
    FUN_00417eda(param_1,0x10);
    FUN_00417eda(param_1,8);
  }
  else {
    DAT_0052f748 = 0;
  }
  *(int *)((int)param_1 + 0x1a) = (int)DAT_0052f748;
  if ((DAT_0052f748 == 0) && (*(char *)((int)piVar2 + 0xe) != '\0')) {
    uVar1 = *(ushort *)(piVar2 + 3);
    if ((uVar1 & 0x800) == 0) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0xffffffff;
    }
    else {
      if (*(int *)((int)param_1 + 10) == 1) {
        *(ushort *)(piVar2 + 3) = uVar1 | 0x10;
      }
      FUN_00420215(piVar2,param_1[1]);
    }
  }
  return;
}


