
/* ==== FUN_0042ef4c @ 0042ef4c ==== 
 * signature: undefined __stdcall FUN_0042ef4c(void)
 * body: 0042ef4c-0042f0d6
 */

void FUN_0042ef4c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  char local_58 [36];
  int local_34;
  undefined4 local_30 [2];
  int local_28 [2];
  int local_20 [2];
  int local_18 [2];
  undefined2 local_10;
  int local_e;
  char *local_a;
  
  FUN_004ec7aa();
  thunk_FUN_00445970();
  if (*(int *)(DAT_0052e5d8 + 0x330a) != *(int *)(DAT_0052e5d8 + 0x330e)) {
    do {
      iVar1 = *(int *)(DAT_0052e5d8 + 0xa0a + *(int *)(DAT_0052e5d8 + 0x330a) * 4);
      sVar4 = (short)iVar1;
      if (iVar1 < 1) {
        sVar4 = -5;
        FUN_00456b08(0x2d3 - iVar1,local_28);
      }
      else {
        FUN_00456af2(iVar1,local_28);
      }
      FUN_00456af2(*(int *)(DAT_0052e5d8 + 0xe0a + *(int *)(DAT_0052e5d8 + 0x330a) * 4) + 1,local_20
                  );
      FUN_004b9db8((byte *)(*(int *)(DAT_0052e5d8 + 0x330a) * 0x21 + DAT_0052e5d8 + 0x120a),local_58
                  );
      FUN_00456b70(local_58,local_18);
      iVar1 = DAT_0052e5d8 + *(int *)(DAT_0052e5d8 + 0x330a) * 4;
      FUN_004bebf5(DAT_0052f752,*(int *)(iVar1 + 0xa0a),*(int *)(iVar1 + 0xe0a) + 1);
      FUN_004f5d06(DAT_0052f752,sVar4 + 5,0x2d1,4,local_30,(undefined4 *)0x0,&local_34);
      local_10 = (undefined2)
                 *(undefined4 *)(DAT_0052e5d8 + 0xa0a + *(int *)(DAT_0052e5d8 + 0x330a) * 4);
      local_e = *(int *)(DAT_0052e5d8 + 0xe0a + *(int *)(DAT_0052e5d8 + 0x330a) * 4) + 1;
      local_a = local_58;
      FUN_0044f03e(9,(uint *)&local_10);
      uVar2 = *(int *)(DAT_0052e5d8 + 0x330a) + 1;
      uVar3 = (int)uVar2 >> 0x1f;
      *(int *)(DAT_0052e5d8 + 0x330a) = ((uVar2 ^ uVar3) - uVar3 & 0xff ^ uVar3) - uVar3;
      FUN_0045672b(local_28);
      FUN_0045672b(local_20);
      FUN_0045672b(local_18);
    } while (*(int *)(DAT_0052e5d8 + 0x330a) != *(int *)(DAT_0052e5d8 + 0x330e));
  }
  return;
}


