
/* ==== FUN_0042f6f3 @ 0042f6f3 ==== 
 * signature: bool __stdcall FUN_0042f6f3(int param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, short * param_6)
 * body: 0042f6f3-0042f811
 */

bool FUN_0042f6f3(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                 short *param_6)

{
  int *piVar1;
  bool bVar2;
  byte bVar3;
  undefined2 uVar4;
  short sVar5;
  ushort uVar6;
  short sVar7;
  undefined4 *puVar8;
  bool bVar9;
  short local_6;
  
  bVar2 = false;
  bVar9 = false;
  puVar8 = (undefined4 *)(*param_3 + 2);
  local_6 = 1;
  do {
    if (*(short *)*param_3 + 1 < (int)local_6) {
      return bVar9;
    }
    bVar3 = *(byte *)(puVar8 + 3) & 0x7f;
    uVar4 = FUN_004df705(param_4,(short *)(puVar8 + 1));
    if ((char)uVar4 != '\0') {
      *param_6 = local_6;
      if (param_1 != 0) {
        return true;
      }
      if (bVar3 < 4) {
LAB_0042f7d9:
        bVar9 = true;
      }
      else if (bVar3 < 7) {
        piVar1 = (int *)*puVar8;
        if ((piVar1 != (int *)0x0) && (*(char *)(*piVar1 + 0x11) != -1)) {
          uVar6 = FUN_0042c103(piVar1,param_4,-1);
          bVar9 = uVar6 != 0;
        }
      }
      else {
        if (bVar3 != 7) goto LAB_0042f7d9;
        piVar1 = (int *)*puVar8;
        if ((piVar1 != (int *)0x0) && (*(char *)(*piVar1 + 0x11) != -1)) {
          sVar5 = FUN_0042ba31(piVar1);
          uVar6 = FUN_0042c103(piVar1,param_4,-1);
          bVar9 = uVar6 != 0;
          if (!bVar9) {
            sVar7 = FUN_0042ba31(piVar1);
            bVar9 = sVar7 != sVar5;
          }
        }
      }
      bVar2 = true;
    }
    local_6 = local_6 + 1;
    puVar8 = (undefined4 *)((int)puVar8 + (short)(*(byte *)((int)puVar8 + 0xd) + 1 & 0xfffe) + 0xe);
    if (bVar2) {
      return bVar9;
    }
  } while( true );
}


