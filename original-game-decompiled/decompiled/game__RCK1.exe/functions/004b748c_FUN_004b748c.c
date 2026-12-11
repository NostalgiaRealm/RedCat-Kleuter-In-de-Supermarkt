
/* ==== FUN_004b748c @ 004b748c ==== 
 * signature: int __stdcall FUN_004b748c(int param_1, uint param_2, ushort param_3, undefined4 * param_4)
 * body: 004b748c-004b75d2
 */

int FUN_004b748c(int param_1,uint param_2,ushort param_3,undefined4 *param_4)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int local_8;
  
  local_8 = 1;
  *(ushort *)(param_1 + 6) = param_3;
  uVar3 = param_4[1];
  *(undefined4 *)(param_1 + 8) = *param_4;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  if ((param_2 & 0xffff0000) == 0) {
    *(uint *)(param_1 + 2) = param_2;
  }
  else {
    uVar2 = FUN_004b73f4();
    if ((short)uVar2 != 0xffff) {
      puVar5 = (uint *)(param_1 + 2);
      iVar4 = (short)uVar2 * 0xe;
      *(uint *)((int)&DAT_00537da2 + iVar4) = *puVar5;
      *(uint *)((int)&DAT_00537da6 + iVar4) = param_2;
      uVar1 = *puVar5;
      if ((uVar1 == 0x7fff) || (((uVar1 & 0xffff0000) == 0 && ((uVar1 & 0x8000) != 0)))) {
        *puVar5 = (uint)uVar2;
        puVar5 = thunk_FUN_004299c9();
        if (puVar5 != (uint *)0x0) {
          *(uint *)*puVar5 = param_2;
          *(ushort *)(*puVar5 + 4) = param_3 | 0x8000;
          uVar1 = *puVar5;
          uVar3 = param_4[1];
          *(undefined4 *)(uVar1 + 6) = *param_4;
          *(undefined4 *)(uVar1 + 10) = uVar3;
          *(undefined2 *)(*puVar5 + 0x20) = 1;
          *(undefined2 *)(*puVar5 + 0x22) = 1;
          *(undefined2 *)(*puVar5 + 0x24) = 1;
          FUN_00429cd6(*(uint **)(*puVar5 + 0x2a));
          *(undefined4 *)(*puVar5 + 0x2a) = DAT_0052bdd4;
          uVar3 = FUN_004a928e((int *)(*puVar5 + 0x2a));
          if ((short)uVar3 == 0) {
            local_8 = FUN_004b7ec3((int *)puVar5);
            if (local_8 == 0) {
              FUN_0042ac94(puVar5);
              *(undefined4 *)(&DAT_00537daa + iVar4) = 0;
            }
            else {
              *(uint **)(&DAT_00537daa + iVar4) = puVar5;
            }
          }
          else {
            *(undefined4 *)(*puVar5 + 0x2a) = 0;
            FUN_0042ac94(puVar5);
            *(undefined4 *)(&DAT_00537daa + iVar4) = 0;
            local_8 = 0;
          }
        }
      }
    }
  }
  return local_8;
}


