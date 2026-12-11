
/* ==== FUN_004f6f24 @ 004f6f24 ==== 
 * signature: undefined __stdcall FUN_004f6f24(int param_1, ushort param_2, undefined4 param_3)
 * body: 004f6f24-004f703e
 */

void FUN_004f6f24(int param_1,ushort param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  uint uVar4;
  undefined3 extraout_var_00;
  undefined2 uVar5;
  bool bVar6;
  int local_28 [7];
  undefined4 local_c;
  
  cVar1 = FUN_004f6366(DAT_0052c29c);
  uVar4 = CONCAT31(extraout_var,cVar1);
  if (*(char *)(DAT_0052e5d8 + 0x9d7) == '\0') {
    if (cVar1 == '\0') {
      if ((short)param_2 < 0x80) {
        bVar6 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x549a + param_1) &
                1 << ((byte)param_2 & 0x1f)) != 0;
      }
      else {
        bVar6 = false;
      }
      if (bVar6) {
        uVar5 = 0x1a;
        if (DAT_0052c29c == 0x19) {
          uVar5 = 0x1e;
        }
        local_c = 0;
        uVar3 = FUN_00432631(param_2,uVar5,0x532c42,param_1,local_28);
        uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),(undefined1)local_c);
      }
    }
    if (*(char *)(DAT_0052e5d8 + 0x9d7) == '\0') {
      if ((char)uVar4 == '\0') {
        uVar4 = FUN_004f5f4a(param_1,param_2,DAT_0052c29c);
      }
      if (*(char *)(DAT_0052e5d8 + 0x9d7) == '\0') {
        if ((char)uVar4 == '\0') {
          uVar2 = FUN_004f59c3(param_3,DAT_0052c29c,param_2);
          uVar4 = CONCAT31(extraout_var_00,uVar2);
        }
        if (((*(char *)(DAT_0052e5d8 + 0x9d7) == '\0') && ((char)uVar4 == '\0')) &&
           (*(char *)(DAT_0052e5d8 + 0x4f) == '\0')) {
          FUN_004f62f5(CONCAT22((short)(uVar4 >> 0x10),DAT_0052c29c),'\0');
        }
      }
    }
  }
  *(undefined1 *)(DAT_0052e5d8 + 0xa03) = 1;
  return;
}


