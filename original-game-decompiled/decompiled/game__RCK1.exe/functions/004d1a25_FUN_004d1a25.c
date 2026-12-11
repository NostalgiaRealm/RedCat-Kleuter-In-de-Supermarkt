
/* ==== FUN_004d1a25 @ 004d1a25 ==== 
 * signature: undefined __stdcall FUN_004d1a25(void)
 * body: 004d1a25-004d1b7c
 */

void FUN_004d1a25(void)

{
  LPCSTR pCVar1;
  uint uVar2;
  undefined4 unaff_EBP;
  short sVar3;
  int iVar4;
  CHAR local_130 [256];
  CHAR local_30;
  char local_2f [41];
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  FID_conflict__memcpy(DAT_0052bcb0,&DAT_005266e8,0xcc);
  DAT_0052bcb4 = 0x11;
  sVar3 = 0;
  FUN_0040c670(local_130,s_asifont_map_0052bd00);
  uVar2 = FUN_0046799c(local_130,0);
  local_6 = (short)uVar2;
  if (local_6 != -1) {
    if (0 < DAT_0052bcb4) {
      do {
        iVar4 = (int)sVar3;
        pCVar1 = (&PTR_s_systemFont_005266ea)[iVar4 * 3];
        uVar2 = lstrlenA(pCVar1);
        FUN_00467b0a(local_6,pCVar1,uVar2);
        lstrcpyA(&local_30,&DAT_0052bda8);
        if (-1 < (short)(&DAT_005266e8)[iVar4 * 6]) {
          FUN_004e6d99((&DAT_005266e8)[iVar4 * 6],local_2f);
        }
        sVar3 = sVar3 + 1;
        lstrcatA(&local_30,&DAT_0052bda4);
        uVar2 = lstrlenA(&local_30);
        FUN_00467b0a(local_6,&local_30,uVar2);
        pCVar1 = (&PTR_s_System_005266ee)[iVar4 * 3];
        uVar2 = lstrlenA(pCVar1);
        FUN_00467b0a(local_6,pCVar1,uVar2);
        lstrcpyA(&local_30,&DAT_0052bda8);
        lstrcatA(&local_30,
                 *(LPCSTR *)
                  ((int)&PTR_s_DontCare_0052bd60 +
                  (uint)((byte)(&DAT_005266f3)[iVar4 * 0xc] >> 2 & 0xfc)));
        lstrcatA(&local_30,&DAT_0052bda0);
        uVar2 = lstrlenA(&local_30);
        FUN_00467b0a(local_6,&local_30,uVar2);
      } while (sVar3 < DAT_0052bcb4);
    }
    FUN_00467a21(local_6);
  }
  return;
}


