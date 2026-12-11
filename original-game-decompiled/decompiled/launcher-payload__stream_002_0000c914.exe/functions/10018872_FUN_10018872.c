
/* ==== FUN_10018872 @ 10018872 ==== 
 * signature: uint * __cdecl FUN_10018872(uint param_1, uint * param_2, size_t param_3)
 * body: 10018872-10018946
 */

uint * __cdecl FUN_10018872(uint param_1,uint *param_2,size_t param_3)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  uint uVar4;
  uint *puVar5;
  uint local_10c [65];
  LPSTR local_8;
  
  uVar4 = param_1;
  if (param_1 == 0) {
    DVar3 = GetCurrentDirectoryA(0x104,(LPSTR)local_10c);
  }
  else {
    iVar1 = FUN_10018947(param_1);
    if (iVar1 == 0) {
      pDVar2 = FUN_1001b344();
      *pDVar2 = 0xf;
      pDVar2 = FUN_1001b33b();
      *pDVar2 = 0xd;
      return (uint *)0x0;
    }
    param_1 = (uint)CONCAT12(0x2e,CONCAT11(0x3a,(char)uVar4 + '@'));
    DVar3 = GetFullPathNameA((LPCSTR)&param_1,0x104,(LPSTR)local_10c,&local_8);
  }
  if ((DVar3 != 0) && (uVar4 = DVar3 + 1, uVar4 < 0x105)) {
    if (param_2 == (uint *)0x0) {
      if ((int)uVar4 <= (int)param_3) {
        uVar4 = param_3;
      }
      puVar5 = _malloc(uVar4);
      if (puVar5 != (uint *)0x0) {
LAB_10018933:
        puVar5 = FUN_10019120(puVar5,local_10c);
        return puVar5;
      }
      pDVar2 = FUN_1001b33b();
      *pDVar2 = 0xc;
    }
    else {
      puVar5 = param_2;
      if ((int)uVar4 <= (int)param_3) goto LAB_10018933;
      pDVar2 = FUN_1001b33b();
      *pDVar2 = 0x22;
    }
  }
  return (uint *)0x0;
}


