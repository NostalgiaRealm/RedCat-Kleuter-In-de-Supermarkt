
/* ==== FUN_00502dc5 @ 00502dc5 ==== 
 * signature: undefined4 __stdcall FUN_00502dc5(int param_1)
 * body: 00502dc5-00502f4c
 */

uint FUN_00502dc5(int param_1)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  size_t sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte local_324 [264];
  char local_21c [264];
  byte local_114 [264];
  int local_c;
  short local_6;
  
  puVar2 = FUN_00502d29(param_1);
  iVar7 = 0;
  uVar5 = 0;
  if (puVar2 != (uint *)0x0) {
    puVar2 = FUN_0050373c((int *)puVar2,*(char *)(*puVar2 + 2) == '\0');
    if (puVar2 == (uint *)0x0) {
      return 0xff94;
    }
    iVar6 = 0;
    local_c = FUN_00502fb5((int *)puVar2);
    local_114[1] = 0;
    local_114[0] = 0;
    if (0 < local_c) {
      do {
        uVar3 = FUN_00503539((int *)puVar2,iVar6,0x20,0,local_21c,(int *)0x0);
        local_6 = (short)uVar3;
        if (local_21c[0] == '\0') {
          uVar3 = FUN_00503539((int *)puVar2,iVar6,4,0,local_21c,(int *)0x0);
          local_6 = (short)uVar3;
          bVar1 = FUN_0044dfe8((undefined4 *)local_21c);
          if (CONCAT31(extraout_var,bVar1) == 0) {
            if (iVar7 == 3) {
              FUN_004b9d2b(&DAT_0052c528,local_114,0x104);
              goto LAB_00502f23;
            }
            uVar3 = FUN_00503539((int *)puVar2,iVar6,6,0,(char *)local_324,(int *)0x0);
            local_6 = (short)uVar3;
            if ((local_6 == 0) && (local_324[0] != 0)) {
              if (0 < iVar7) {
                FUN_004b9d2b(&DAT_0052c524,local_114,0x104);
              }
              FUN_004b9d2b(local_324,local_114,0x104);
            }
            iVar7 = iVar7 + 1;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_c);
    }
    if (local_6 == 0) {
      if (local_114[0] == 0xff) {
        sVar4 = _strlen((char *)(local_114 + 1));
      }
      else {
        sVar4 = (size_t)local_114[0];
      }
      if (sVar4 != 0) {
LAB_00502f23:
        FUN_00436b04(local_114);
        FUN_004360a1(0x6e0a,(undefined *)0x0);
      }
    }
    uVar5 = FUN_0050472d(puVar2);
  }
  return uVar5 & 0xffff0000;
}


