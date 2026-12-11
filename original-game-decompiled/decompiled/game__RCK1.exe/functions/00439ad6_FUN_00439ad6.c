
/* ==== FUN_00439ad6 @ 00439ad6 ==== 
 * signature: undefined __stdcall FUN_00439ad6(int param_1, ushort param_2, char param_3, undefined4 param_4)
 * body: 00439ad6-00439bb1
 */

void FUN_00439ad6(int param_1,ushort param_2,char param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  size_t sVar7;
  
  uVar3 = FUN_00417962(param_4);
  puVar4 = FUN_00492019(uVar3);
  iVar1 = (short)param_2 * 0x14 + 0x5522 + param_1;
  uVar2 = *(undefined1 *)(DAT_0052e5d8 + 0x9e6);
  if (param_3 != '\0') {
    FUN_0043974e(param_1,param_2,param_3);
    puVar5 = (uint *)FUN_00492356();
    if (puVar5 != (uint *)0x0) {
      puVar6 = FUN_004f53f7(param_4,param_2);
      if (puVar6 != (uint *)0x0) {
        if (puVar4 != (uint *)0x0) {
          puVar4 = (uint *)FUN_004924ab(puVar4);
          sVar7 = _strlen((char *)*puVar4);
          FUN_004920e3(puVar6,(void *)*puVar4,sVar7 + 1);
          FUN_0050472d(puVar4);
        }
        FUN_00492399(puVar5,puVar6);
        FUN_004923cf((int *)puVar6);
        *(uint **)(iVar1 + 0xc) = puVar5;
        *(undefined1 *)(DAT_0052e5d8 + 0x9e6) = 1;
        FUN_004f5e4f(*(int **)(iVar1 + 0xc),0x1b,param_2);
        *(undefined1 *)(DAT_0052e5d8 + 0x9e6) = uVar2;
      }
    }
  }
  return;
}


