
/* ==== FUN_004c8843 @ 004c8843 ==== 
 * signature: undefined4 __stdcall FUN_004c8843(undefined1 param_1, int param_2, int param_3, int param_4, short param_5, short param_6, ushort param_7)
 * body: 004c8843-004c8904
 */

undefined4
FUN_004c8843(undefined1 param_1,int param_2,int param_3,int param_4,short param_5,short param_6,
            ushort param_7)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  uVar2 = param_6 - (short)param_4;
  uVar3 = param_5 - (short)param_3;
  uVar4 = param_7 + 3 & 0xfffffffc;
  puVar8 = (undefined4 *)(param_2 + uVar4 * param_4 + param_3);
  if ((DAT_0052be10 == (int *)0x0) ||
     (iVar5 = (**(code **)(*DAT_0052be10 + 0x34))
                        (DAT_0052be10,puVar8,(int)(short)uVar3,(int)(short)uVar2,uVar4,8,param_1),
     iVar5 != 0)) {
    uVar7 = (uint)uVar2;
    if (uVar2 != 0) {
      do {
        uVar6 = (uint)(uVar3 >> 2);
        if (uVar6 != 0) {
          for (; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar8 = CONCAT22(CONCAT11(param_1,param_1),CONCAT11(param_1,param_1));
            puVar8 = puVar8 + 1;
          }
        }
        uVar6 = uVar3 & 3;
        if ((uVar3 & 3) != 0) {
          for (; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar8 = param_1;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
        }
        puVar8 = (undefined4 *)((int)puVar8 + (uVar4 - (int)(short)uVar3));
        uVar6 = uVar7 - 1;
        bVar1 = 0 < (int)uVar7;
        uVar7 = uVar6;
      } while (uVar6 != 0 && bVar1);
    }
  }
  return 1;
}


