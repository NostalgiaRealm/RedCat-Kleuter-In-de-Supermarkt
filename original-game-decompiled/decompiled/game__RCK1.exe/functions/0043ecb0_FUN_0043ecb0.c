
/* ==== FUN_0043ecb0 @ 0043ecb0 ==== 
 * signature: short __stdcall FUN_0043ecb0(ushort param_1, int param_2, int * param_3, undefined4 param_4, int param_5, undefined4 param_6, ushort param_7)
 * body: 0043ecb0-0043ed45
 */

short FUN_0043ecb0(ushort param_1,int param_2,int *param_3,undefined4 param_4,int param_5,
                  undefined4 param_6,ushort param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  short sVar3;
  int iVar4;
  undefined4 unaff_ESI;
  uint uVar5;
  
  puVar2 = DAT_00533aa0;
  sVar3 = 1;
  if (param_3 != (int *)0x0) {
    uVar5 = CONCAT22((short)((uint)unaff_ESI >> 0x10),param_1);
    if (param_1 < *(ushort *)(DAT_00533aa0 + 1)) {
      iVar4 = (uint)param_1 * 0x124;
      if (*(int *)(iVar4 + 0x1e + (int)DAT_00533aa0) != 0) {
        uVar1 = *(uint *)((int)DAT_00533aa0 + iVar4 + 0x12);
        (*DAT_00533ab8)(*DAT_00533aa0,uVar5,uVar1 << 0x10 | uVar1);
        *(undefined4 *)((int)puVar2 + iVar4 + 0x1e) = 0;
      }
      *(undefined4 *)((int)puVar2 + iVar4 + 0x2a) = 0;
      sVar3 = FUN_0043d7df(uVar5,param_2,param_3,param_4,(uint)(param_5 == 1),param_6,param_7);
      FUN_0043d47a();
    }
    else {
      sVar3 = 3;
    }
  }
  return sVar3;
}


