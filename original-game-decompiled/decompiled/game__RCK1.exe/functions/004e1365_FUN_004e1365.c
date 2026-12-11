
/* ==== FUN_004e1365 @ 004e1365 ==== 
 * signature: uint * __stdcall FUN_004e1365(int param_1, short param_2)
 * body: 004e1365-004e1505
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_004e1365(int param_1,short param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  HMODULE hInstance;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *unaff_ESI;
  int *piVar6;
  UINT uID;
  byte *lpBuffer;
  int cchBufferMax;
  byte local_10c [256];
  int local_c;
  byte *local_8;
  
  *DAT_00538714 = 0;
  puVar2 = DAT_0052bfb8;
  if ((((DAT_00536bec != (int *)0x0) && (param_2 == DAT_00536b0c)) && (param_1 == DAT_00536b08)) &&
     ((*DAT_00536bec != 0xffff && (*DAT_00536bec != 0)))) {
    return unaff_ESI;
  }
  if (param_1 == 0x5041434b) {
    return unaff_ESI;
  }
  piVar6 = (int *)0x0;
  for (; DAT_0052bfb8 != (undefined4 *)0x0; DAT_0052bfb8 = (undefined4 *)*DAT_0052bfb8) {
    piVar6 = (int *)FUN_004e130c(param_1,param_2);
    if (piVar6 != (int *)0x0) {
      DAT_00536b0c = param_2;
      DAT_00536b08 = param_1;
      DAT_00536bec = piVar6;
      break;
    }
  }
  if (piVar6 != (int *)0x0) {
    DAT_0052bfb8 = puVar2;
    return unaff_ESI;
  }
  uVar5 = 0;
  DAT_0052bfb8 = puVar2;
  if ((param_1 == 0x49434f4e) && (local_c = FUN_0040982c(param_2), local_c != 0)) {
    local_8 = (byte *)&local_c;
    uVar5 = 4;
  }
  if (((param_1 == 0x53545220) && (param_2 == -0x3ee0)) && (_DAT_005387c0 == 0xa03)) {
    cchBufferMax = 0x100;
    lpBuffer = local_10c + 1;
    uID = 0x202;
    hInstance = GetModuleHandleA(s_USER_EXE_0052bfbc);
    uVar3 = LoadStringA(hInstance,uID,(LPSTR)lpBuffer,cchBufferMax);
    local_10c[0] = (byte)uVar3;
    bVar1 = local_10c[uVar3 & 0xff];
    while (bVar1 == 0x20) {
      local_10c[0] = local_10c[0] - 1;
      bVar1 = local_10c[local_10c[0]];
    }
    if (local_10c[0] != 0) {
      local_8 = local_10c;
      uVar5 = local_10c[0] + 2;
    }
  }
  puVar4 = (uint *)0x0;
  if (uVar5 != 0) {
    puVar4 = FUN_004e0fe3();
    if (puVar4 == (uint *)0x0) goto LAB_004e14eb;
    uVar3 = FUN_004a8dfd(puVar4,uVar5);
    if ((char)uVar3 != '\0') {
      FUN_004a9151(local_8,(void *)*puVar4,uVar5);
    }
  }
  if (puVar4 != (uint *)0x0) {
    return unaff_ESI;
  }
LAB_004e14eb:
  if (*DAT_00538714 == 0) {
    *DAT_00538714 = -0xc0;
  }
  return unaff_ESI;
}


