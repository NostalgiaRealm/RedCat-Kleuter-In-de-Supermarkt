
/* ==== FUN_004331d1 @ 004331d1 ==== 
 * signature: undefined __stdcall FUN_004331d1(int param_1, short * param_2, uint param_3, int param_4, int param_5, int param_6)
 * body: 004331d1-004333e4
 */

void FUN_004331d1(int param_1,short *param_2,uint param_3,int param_4,int param_5,int param_6)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  short *psVar5;
  bool bVar6;
  short local_2c [4];
  uint local_24 [4];
  uint local_14;
  uint local_10;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  FUN_004dfc5f(param_2,(short *)&DAT_0052e5a0,local_2c);
  uVar2 = FUN_004dfc5f(local_2c,(short *)&DAT_00532b3a,&DAT_00532b28);
  if ((char)uVar2 != '\0') {
    local_14 = 0;
    local_c = DAT_00532b28;
    local_6 = DAT_00532b2a;
    local_a = DAT_00532b2c;
    local_8 = DAT_00532b2e;
    local_24[0] = param_3;
    local_24[1] = param_4;
    local_24[2] = param_5;
    local_24[3] = param_6;
    FUN_004dd4cf(&DAT_00532b28);
    pcVar4 = (char *)(param_1 + 0x1b60);
    psVar5 = (short *)(param_1 + 0x1f30);
    local_10 = 0x7d;
    do {
      bVar6 = false;
      if (local_10 < 0x80) {
        bVar6 = (1 << ((byte)local_10 & 0x1f) &
                *(uint *)((int)local_24 + ((local_10 & 0xffffffe7) >> 3))) != 0;
      }
      if (bVar6) {
        if (local_14 == 0) {
          local_14 = local_10;
        }
        if (((((((local_a <= psVar5[2]) && (*psVar5 <= local_c)) && (psVar5[1] <= local_6)) &&
              ((local_8 <= psVar5[3] && ((pcVar4[0x16] & 0x10U) == 0)))) &&
             (((pcVar4[1] & 0x3fU) == 0 &&
              ((*pcVar4 == '\x10' && (iVar3 = FUN_00417896(*(undefined4 *)(pcVar4 + 4)), iVar3 != 0)
               ))))) && ((*(byte *)(iVar3 + 0xd) & 8) != 0)) &&
           (uVar2 = local_10, *(char *)(iVar3 + 0xe) == '\x01')) break;
        if (local_10 < 0x80) {
          puVar1 = (uint *)((int)local_24 + ((local_10 & 0xffffffe7) >> 3));
          *puVar1 = *puVar1 & ~(1 << ((byte)local_10 & 0x1f));
        }
        if ((((local_24[0] == 0) && (local_24[1] == 0)) && (local_24[2] == 0)) &&
           (uVar2 = 0, local_24[3] == 0)) break;
      }
      pcVar4 = pcVar4 + -0x18;
      psVar5 = psVar5 + -4;
      local_10 = local_10 - 1;
      uVar2 = 0;
    } while (5 < local_10);
    if (uVar2 == 0) {
      uVar2 = 6;
      FUN_0046623d(&DAT_00532b28);
    }
    psVar5 = (short *)(param_1 + 0x1b48 + uVar2 * 8);
    if (uVar2 <= local_14) {
      do {
        bVar6 = false;
        if (uVar2 < 0x80) {
          bVar6 = (*(uint *)((int)&param_3 + ((uVar2 & 0xffffffe7) >> 3)) &
                  1 << ((byte)uVar2 & 0x1f)) != 0;
        }
        if (((bVar6) && (local_c <= psVar5[2])) &&
           ((*psVar5 <= local_a && ((psVar5[1] <= local_8 && (local_6 <= psVar5[3])))))) {
          FUN_0043201c((short)uVar2,param_1);
        }
        uVar2 = uVar2 + 1;
        psVar5 = psVar5 + 4;
      } while (uVar2 <= local_14);
    }
    FUN_004f4b81(&DAT_00532b28);
  }
  return;
}


