
/* ==== FUN_00414010 @ 00414010 ==== 
 * signature: undefined __stdcall FUN_00414010(int * param_1)
 * body: 00414010-004140b2
 */

void FUN_00414010(int *param_1)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  int local_120 [70];
  undefined1 local_6;
  char local_5;
  
  FUN_00435af9((undefined4 *)((int)param_1 + 10));
  piVar1 = (int *)*param_1;
  FUN_004143a2((int)piVar1);
  FUN_00418879(param_1);
  uVar3 = FUN_00415554(piVar1,param_1[1],local_120);
  uVar2 = 0;
  if ((short)uVar3 == 0) {
    FUN_00413f5e(local_120,&local_5,&local_6);
    uVar2 = (ushort)(local_5 == '\0');
  }
  FUN_00410444((uint *)(piVar1 + 8),'\x0f',2,(int)(short)uVar2);
  *(byte *)((int)piVar1 + 0xd) = *(byte *)((int)piVar1 + 0xd) & 0xf7;
  if (DAT_0052f748 != 0) {
    FUN_0041592f((uint *)*piVar1);
    FUN_00416007(param_1[1]);
  }
  if (DAT_0052f748 == -0x80) {
    DAT_0052f748 = 0;
  }
  return;
}


