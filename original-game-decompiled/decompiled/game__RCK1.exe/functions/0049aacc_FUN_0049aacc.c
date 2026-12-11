
/* ==== FUN_0049aacc @ 0049aacc ==== 
 * signature: bool __stdcall FUN_0049aacc(int * param_1, int param_2, undefined2 param_3, int * param_4)
 * body: 0049aacc-0049abe1
 */

bool FUN_0049aacc(int *param_1,int param_2,undefined2 param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = 2;
  bVar4 = false;
  local_8 = 0;
  uVar6 = FUN_004ad7a8();
  if ((char)uVar6 == '\0') {
    uVar1 = *(undefined2 *)(DAT_0052e5d8 + 0x9c0);
    *(undefined2 *)(DAT_0052e5d8 + 0x9c0) = param_3;
    iVar7 = FUN_00492330(param_1);
    local_10 = 1;
    *(undefined4 *)(param_2 + 0xc) = 0;
    if (0 < iVar7) {
      do {
        puVar8 = FUN_00492364(param_1,local_10);
        if (puVar8 != (uint *)0x0) {
          *(undefined1 *)(DAT_0052e5d8 + 0x9dc) = 0;
          cVar5 = FUN_00491f7b(puVar8,*(undefined4 *)(param_2 + 8),*(uint *)(param_2 + 0x14),
                               *(undefined4 **)(param_2 + 0x18),&local_c,param_4);
          if ((cVar5 != '\0') || (bVar3 = false, bVar4)) {
            bVar3 = true;
          }
          bVar4 = bVar3;
          FUN_004923cf((int *)puVar8);
          if (local_c != 2) {
            FUN_004834fe(*(int *)(param_2 + 0xc),*(uint **)(param_2 + 0x10));
            uVar6 = local_8;
            iVar2 = local_c;
            local_c = 2;
            local_8 = 0;
            *(int *)(param_2 + 0xc) = iVar2;
            *(undefined4 *)(param_2 + 0x10) = uVar6;
          }
          if (*(char *)(DAT_0052e5d8 + 0x9dc) != '\0') break;
        }
        local_10 = local_10 + 1;
      } while (local_10 <= iVar7);
    }
    *(undefined2 *)(DAT_0052e5d8 + 0x9c0) = uVar1;
  }
  else {
    *param_4 = -0x7ffbfffe;
    bVar4 = true;
  }
  return bVar4;
}


