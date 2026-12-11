
/* ==== FUN_004e4a85 @ 004e4a85 ==== 
 * signature: undefined __stdcall FUN_004e4a85(int param_1, int param_2, int * param_3)
 * body: 004e4a85-004e4d7d
 */

void FUN_004e4a85(int param_1,int param_2,int *param_3)

{
  short sVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  ushort local_10;
  short local_e;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*param_3 != 8) && (*param_3 != 0)) {
    return;
  }
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar3 = param_2 * 0x18 + 0x90;
  }
  else {
    iVar3 = param_2 * 0x18 + 0x1020;
  }
  puVar5 = (undefined1 *)(iVar3 + param_1);
  local_8 = *(int *)(puVar5 + 0x10);
  *(int *)(puVar5 + 4) = param_3[1];
  puVar5[0x14] = (char)param_3[2];
  *(int *)(puVar5 + 8) = param_3[3];
  *puVar5 = (char)param_3[4];
  puVar5[0x16] = (*(char *)((int)param_3 + 0x41) == '\0') - 1U & 0x80 |
                 (*(char *)((int)param_3 + 0x3e) == '\0') - 1U & 0x10 | *(byte *)(param_3 + 5);
  puVar5[1] = ((char)param_3[0xf] == '\0') - 1U & 0x40 |
              (*(char *)((int)param_3 + 0x3d) == '\0') - 1U & 0x80 | *(byte *)(param_3 + 6);
  puVar5[0x15] = (char)(((100 - param_3[7]) * 0xff) / 100);
  puVar5[2] = (char)param_3[8];
  puVar5[3] = (char)param_3[9];
  *(short *)(puVar5 + 0xe) = (short)param_3[10];
  *(short *)(puVar5 + 0xc) = (short)param_3[0xb];
  *(short *)(puVar5 + 0x12) = (short)param_3[0xc];
  *(short *)(puVar5 + 0x10) = (short)param_3[0xd];
  puVar5[0x14] = puVar5[0x14] |
                 ((char)param_3[0x10] == '\0') - 1U & 0x40 |
                 (*(char *)((int)param_3 + 0x3f) == '\0') - 1U & 0x80;
  puVar5[0x17] = 0;
  if (param_3[4] != 0x10) {
    return;
  }
  sVar1 = (short)param_3[1];
  if (sVar1 < 1) {
    return;
  }
  if (*(short *)(*(int *)*DAT_0052e5d8 + 8) < sVar1) {
    return;
  }
  if (*(short *)((int)param_3 + 6) < 1) {
    return;
  }
  if (*(short *)((int)param_3 + 6) <=
      *(short *)(*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe + *DAT_0052b1c0)
     ) {
    bVar2 = FUN_00417985(param_3[1],0);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      return;
    }
    iVar3 = FUN_00417827(param_3[1]);
    if ((*(char *)(iVar3 + 0xe) == '\b') &&
       ((iVar4 = FUN_004be83d(iVar3), iVar4 == 5 || (iVar4 == 6)))) {
      FUN_004e4a60((byte)puVar5[0x16] & 0xf,(short *)(puVar5 + 0x10));
    }
    if (*(char *)((int)param_3 + 0x42) != '\0') {
      if ((param_3[0xe] != -1) && (*(char *)(iVar3 + 0xe) == '\b')) {
        local_c = param_3[1];
        if ((DAT_0052c1a8 != (uint *)0x0) ||
           (DAT_0052c1a8 = FUN_004ed027(1), DAT_0052c1a8 != (uint *)0x0)) {
          FUN_004ed0a3(DAT_0052c1a8,(int)(short)local_c << 0x10 | (int)local_c._2_2_);
        }
        *(short *)(iVar3 + 0x22) = (short)param_3[0xe];
        *(undefined1 *)(iVar3 + 0x24) = puVar5[2];
        *(undefined1 *)(iVar3 + 0x25) = puVar5[3];
        *(char *)(iVar3 + 0x27) = (char)param_3[5];
        FUN_004e0172((undefined2 *)(iVar3 + 0x1a),0,0,*(undefined2 *)(puVar5 + 0x12),
                     *(undefined2 *)(puVar5 + 0x10));
      }
      if (((*(short *)(puVar5 + 0x12) != local_8._2_2_) ||
          (*(short *)(puVar5 + 0x10) != (short)local_8)) &&
         (iVar3 = FUN_00417f0d(*(undefined4 *)(puVar5 + 4),0x2c,0,0), iVar3 != 0)) {
        local_8 = param_3[1];
        if ((DAT_0052c1a8 != (uint *)0x0) ||
           (DAT_0052c1a8 = FUN_004ed027(1), DAT_0052c1a8 != (uint *)0x0)) {
          FUN_004ed0a3(DAT_0052c1a8,(int)(short)local_8 << 0x10 | (int)local_8._2_2_);
        }
        FUN_004e0172(&local_10,0,0,*(undefined2 *)(puVar5 + 0x12),*(undefined2 *)(puVar5 + 0x10));
        if (iVar3 == 2) {
          puVar5[1] = puVar5[1] & 0x7f;
        }
        FUN_00417f0d(*(undefined4 *)(puVar5 + 4),0x2b,&local_10,0);
        if (iVar3 == 2) {
          FUN_00415289(*(undefined4 *)(puVar5 + 4),&local_10);
          param_3[0xc] = (int)local_c._2_2_ - (int)local_e;
          *(short *)(puVar5 + 0x12) = (short)((int)local_c._2_2_ - (int)local_e);
          param_3[0xd] = (int)(short)local_c - (int)(short)local_10;
          *(short *)(puVar5 + 0x10) = (short)((int)(short)local_c - (int)(short)local_10);
        }
      }
      *(undefined1 *)((int)param_3 + 0x42) = 0;
      return;
    }
    return;
  }
  return;
}


