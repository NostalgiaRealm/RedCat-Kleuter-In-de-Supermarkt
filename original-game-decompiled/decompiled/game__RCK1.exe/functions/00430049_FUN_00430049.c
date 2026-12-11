
/* ==== FUN_00430049 @ 00430049 ==== 
 * signature: ushort * __stdcall FUN_00430049(short param_1, ushort * param_2, int param_3)
 * body: 00430049-004300df
 */

ushort * FUN_00430049(short param_1,ushort *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int extraout_EAX;
  undefined4 *extraout_EAX_00;
  int iVar3;
  ushort *puVar4;
  
  uVar2 = DAT_0052ab90;
  puVar4 = (ushort *)0x0;
  DAT_0052ab90 = 0;
  FUN_004e1365(0x64637462,param_1);
  if (extraout_EAX != 0) {
    FUN_004e1f56(extraout_EAX);
  }
  FUN_004e1365(0x444c4f47,param_1);
  if (extraout_EAX_00 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*extraout_EAX_00;
    iVar3 = FUN_0042f4a2(0x4449544c,*(short *)((int)puVar1 + 0x12));
    puVar4 = FUN_0042fed3(param_2,puVar1,puVar1 + 5,*(char *)((int)puVar1 + 10),
                          *(ushort *)(puVar1 + 2),param_3,*(undefined1 *)(puVar1 + 3),
                          *(undefined4 *)((int)puVar1 + 0xe),iVar3,(uint)(extraout_EAX != 0),
                          *(ushort *)((int)puVar1 + 0x12));
    FUN_004e1f56((int)extraout_EAX_00);
    DAT_0052ab90 = uVar2;
  }
  return puVar4;
}


