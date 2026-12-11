
/* ==== FUN_00473a0e @ 00473a0e ==== 
 * signature: short __stdcall FUN_00473a0e(int param_1, int param_2, undefined2 param_3, undefined4 * param_4, char param_5)
 * body: 00473a0e-00473c13
 */

short FUN_00473a0e(int param_1,int param_2,undefined2 param_3,undefined4 *param_4,char param_5)

{
  int iVar1;
  uint *puVar2;
  short sVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  short local_18;
  uint *local_10;
  uint *local_c;
  short local_6;
  
  local_c = FUN_00426914(param_1,param_2);
  local_6 = FUN_00426f30(param_1);
  puVar2 = local_c;
  if ((local_6 == 0) && (local_c != (uint *)0x0)) {
    if (param_5 == '\0') {
      FUN_00474863('\x01',(int *)local_c);
    }
    else {
      FUN_005050ac(local_c);
      FUN_00474bec(puVar2,&local_c);
    }
    sVar3 = 0;
    iVar6 = *(int *)(*local_c + 8);
    puVar5 = (undefined4 *)(*local_c + 0x60);
    if (0 < iVar6) {
      do {
        sVar3 = sVar3 + 1;
        *puVar5 = 0;
        puVar5 = puVar5 + 3;
      } while (sVar3 < iVar6);
    }
    *(int *)(*local_c + 0x18) = param_1;
    sVar7 = 0;
    local_18 = 0;
    *(undefined2 *)(*local_c + 0x28) = 0xffff;
    iVar6 = *(int *)(*local_c + 8);
    sVar3 = 0;
    if (0 < iVar6) {
      do {
        local_18 = sVar3;
        iVar8 = sVar7 * 0xc;
        iVar1 = *(int *)(*local_c + 100 + iVar8);
        if (iVar1 == -1) {
LAB_00473b9d:
          *(undefined2 *)(*local_c + 0x6a + iVar8) = *(undefined2 *)(*local_c + 0x28);
          *(short *)(*local_c + 0x28) = sVar7;
        }
        else {
          local_10 = FUN_00426914(param_1,iVar1);
          local_6 = FUN_00426f30(param_1);
          puVar2 = local_10;
          if ((local_6 != 0) || (local_10 == (uint *)0x0)) goto LAB_00473bff;
          if (param_5 == '\0') {
            FUN_004748c9('\x01',(int *)local_10);
          }
          else {
            FUN_005050ac(local_10);
            FUN_0047549f(puVar2,&local_10);
            *(byte *)(*local_10 + 0x27) = *(byte *)(*local_10 + 0x27) | 0x40;
          }
          uVar4 = FUN_0050506e(local_10);
          if ((uVar4 < 0x5c) ||
             (puVar5 = (undefined4 *)*local_10, (*(byte *)((int)puVar5 + 0x26) & 1) != 0)) {
            *(undefined4 *)(*local_c + 100 + iVar8) = 0xffffffff;
            FUN_00425957(param_1,iVar1);
            FUN_0050472d(local_10);
            goto LAB_00473b9d;
          }
          *puVar5 = &PTR_FUN_0052a368;
          puVar5[1] = 1;
          *(undefined2 *)(puVar5 + 5) = param_3;
          local_18 = local_18 + 1;
          *(undefined4 *)((int)puVar5 + 0x1e) = 0;
          *(undefined4 *)((int)puVar5 + 0x22) = 0;
          *(undefined4 *)((int)puVar5 + 0x1a) = 0;
          *(uint **)(*local_c + 0x60 + iVar8) = local_10;
        }
        sVar7 = sVar7 + 1;
        sVar3 = local_18;
      } while (sVar7 < iVar6);
    }
    *(short *)(*local_c + 0x24) = local_18;
    *(undefined2 *)(*local_c + 0x2c) = 0xffff;
    *(undefined2 *)(*local_c + 0x2a) = 0xffff;
    sVar3 = 0;
    do {
      iVar6 = (int)sVar3;
      sVar3 = sVar3 + 1;
      *(undefined2 *)(*local_c + 0x2e + iVar6 * 2) = 0xffff;
    } while (sVar3 < 0x19);
  }
LAB_00473bff:
  *param_4 = local_c;
  return local_6;
}


