/* Ghidra 12.1.4 generated C-like pseudocode for xobglu16.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_1000_0000 @ 1000:0000 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_0000(void)
 * body: 1000:0000-1000:0018
 * note: Title:  XObject thunker -- 16-bit side. Format: New Executable (NE) Windows CRC:    00000000  Program Entry Point (CS:IP):   0004:0054 Initial Stack Pointer (SS:SP): 0000:0000 Auto Data Segment Index:       0006 Initial Heap Size:             1400 Initial Stack Size:            0000 Minimum Code Swap Size:        0000  Linker Version:  5.50 Target OS:       Windows Windows Version: 4.0  Program Flags:     01         Single Data Application Flags: 83         Windows P.M. API         Library Module Other Flags:       08 
 */

/* Title:  XObject thunker -- 16-bit side.
   Format: New Executable (NE) Windows
   CRC:    00000000
   
   Program Entry Point (CS:IP):   0004:0054
   Initial Stack Pointer (SS:SP): 0000:0000
   Auto Data Segment Index:       0006
   Initial Heap Size:             1400
   Initial Stack Size:            0000
   Minimum Code Swap Size:        0000
   
   Linker Version:  5.50
   Target OS:       Windows
   Windows Version: 4.0
   
   Program Flags:     01
           Single Data
   Application Flags: 83
           Windows P.M. API
           Library Module
   Other Flags:       08
    */

undefined2 __cdecl16far FUN_1000_0000(void)

{
                    /* Segment:    1
                       Offset:     00000800
                       Length:     331c
                       Min Alloc:  331c
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  return 0x1028;
}



/* ==== FUN_1000_001a @ 1000:001a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_001a(void)
 * body: 1000:001a-1000:0050
 */

undefined2 __stdcall16far FUN_1000_001a(void)

{
  undefined2 in_stack_0000000c;
  
  DAT_1028_8c80 = in_stack_0000000c;
  FUN_1018_00fe((undefined2 *)0xc80,0,0x8000);
  return 1;
}



/* ==== DLLENTRYPOINT @ 1000:0052 ==== 
 * signature: undefined2 __stdcall16far DLLENTRYPOINT(void)
 * body: 1000:0052-1000:00de
 */

undefined2 __stdcall16far DLLENTRYPOINT(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  iVar1 = FUN_1008_0028(unaff_CS);
  if (iVar1 == 0) {
    OUTPUTDEBUGSTRING(0x1008,0x2c);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_1010_0000(0x1008);
    if (iVar1 == 0) {
      OUTPUTDEBUGSTRING(0x1010,0x7c);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ==== FUN_1000_00e0 @ 1000:00e0 ==== 
 * signature: undefined __cdecl16far FUN_1000_00e0(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:00e0-1000:0172
 */

void __cdecl16far FUN_1000_00e0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 unaff_CS;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  uVar4 = 0x42;
  iVar1 = GLOBALALLOC(unaff_CS,8,0);
  if (iVar1 != 0) {
    puVar3 = (undefined2 *)GLOBALLOCK(0x1030,iVar1,uVar4);
    uVar4 = (undefined2)((ulong)puVar3 >> 0x10);
    puVar2 = (undefined2 *)puVar3;
    if (puVar3 == (undefined2 *)0x0) {
      GLOBALFREE(0x1030,iVar1);
    }
    else {
      *puVar3 = param_1;
      puVar2[1] = param_2;
      puVar2[2] = param_3;
      puVar2[3] = DAT_1028_0098;
      GLOBALUNLOCK(0x1030,iVar1);
      DAT_1028_0098 = iVar1;
    }
  }
  return;
}



/* ==== FUN_1000_0174 @ 1000:0174 ==== 
 * signature: int __cdecl16far FUN_1000_0174(int param_1, int param_2)
 * body: 1000:0174-1000:0227
 */

int __cdecl16far FUN_1000_0174(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int *piVar4;
  int local_10;
  
  local_10 = DAT_1028_0098;
  while( true ) {
    if (local_10 == 0) {
      return 0;
    }
    piVar4 = (int *)GLOBALLOCK(unaff_CS,local_10);
    uVar3 = (undefined2)((ulong)piVar4 >> 0x10);
    piVar2 = (int *)piVar4;
    if (piVar4 == (int *)0x0) break;
    if ((*piVar4 == param_1) && (piVar2[1] == param_2)) {
      iVar1 = piVar2[2];
      GLOBALUNLOCK(0x1030,local_10);
      return iVar1;
    }
    iVar1 = piVar2[3];
    unaff_CS = 0x1030;
    GLOBALUNLOCK(0x1030,local_10);
    local_10 = iVar1;
  }
  return 0;
}



/* ==== FUN_1000_0228 @ 1000:0228 ==== 
 * signature: undefined __cdecl16far FUN_1000_0228(int param_1)
 * body: 1000:0228-1000:030a
 */

void __cdecl16far FUN_1000_0228(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  long lVar3;
  undefined4 uVar4;
  int local_10;
  int local_a;
  
  local_a = 0;
  local_10 = DAT_1028_0098;
  while( true ) {
    if (local_10 == 0) {
      return;
    }
    lVar3 = GLOBALLOCK(unaff_CS,local_10);
    uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
    iVar1 = (int)lVar3;
    if (lVar3 == 0) break;
    if (*(int *)(iVar1 + 4) == param_1) {
      uVar2 = *(undefined2 *)(iVar1 + 6);
      GLOBALUNLOCK(0x1030,local_10);
      GLOBALFREE(0x1030,local_10);
      if (local_a == 0) {
        DAT_1028_0098 = uVar2;
        return;
      }
      uVar4 = GLOBALLOCK(0x1030,local_a);
      *(undefined2 *)((int)uVar4 + 6) = uVar2;
      GLOBALUNLOCK(0x1030,local_a);
      return;
    }
    iVar1 = *(int *)(iVar1 + 6);
    local_a = local_10;
    unaff_CS = 0x1030;
    GLOBALUNLOCK(0x1030,local_10);
    local_10 = iVar1;
  }
  return;
}



/* ==== FUN_1000_030c @ 1000:030c ==== 
 * signature: int __cdecl16far FUN_1000_030c(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:030c-1000:036e
 */

int __cdecl16far
FUN_1000_030c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  
  iVar1 = ALLOCSELECTOR();
  if (iVar1 != 0) {
    SETSELECTORBASE(0x1030,param_1,param_2);
    SETSELECTORLIMIT(0x1030,param_3,param_4);
    FUN_1000_00e0(param_5,param_6,iVar1);
  }
  return iVar1;
}



/* ==== FUN_1000_0370 @ 1000:0370 ==== 
 * signature: undefined __cdecl16far FUN_1000_0370(int param_1)
 * body: 1000:0370-1000:039e
 */

void __cdecl16far FUN_1000_0370(int param_1)

{
  FUN_1000_0228(param_1);
  FREESELECTOR(0x1000,param_1);
  return;
}



/* ==== FUN_1000_03a0 @ 1000:03a0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_03a0(uint param_1, uint param_2)
 * body: 1000:03a0-1000:0410
 */

undefined2 __cdecl16far FUN_1000_03a0(uint param_1,uint param_2)

{
  undefined2 uVar1;
  
  if (((param_2 < 0x1028) || (((param_2 < 0x1029 && (param_1 < 0xc80)) || (0x1028 < param_2)))) ||
     ((0x1027 < param_2 && (0x8c78 < param_1)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_1000_0412 @ 1000:0412 ==== 
 * signature: uint __cdecl16far FUN_1000_0412(void)
 * body: 1000:0412-1000:04ea
 */

uint __cdecl16far FUN_1000_0412(void)

{
  int iVar1;
  int unaff_BP;
  bool bVar2;
  undefined1 local_5a [80];
  uint local_a;
  int local_8;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  if (DAT_1028_0010 == 0) {
    local_a = 0;
    local_8 = 0;
    while( true ) {
      if ((-1 < local_8) && ((0 < local_8 || (0xfff < local_a)))) {
        FUN_1000_0000();
        return 0xffff;
      }
      iVar1 = FUN_1018_015e();
      if ((*(int *)(iVar1 + 0xc84) == 0) && (*(int *)(iVar1 + 0xc86) == 0)) break;
      bVar2 = 0xfffe < local_a;
      local_a = local_a + 1;
      local_8 = local_8 + (uint)bVar2;
    }
    _WSPRINTF(0x1018,local_5a);
  }
  else {
    local_a = DAT_1028_0010 + -0xc80 >> 3;
    DAT_1028_0010 = 0;
  }
  return local_a;
}



/* ==== FUN_1000_04ec @ 1000:04ec ==== 
 * signature: bool __cdecl16far FUN_1000_04ec(undefined2 param_1, undefined2 param_2, uint param_3)
 * body: 1000:04ec-1000:054d
 */

/* WARNING: Removing unreachable block (ram,0x10000515) */

bool __cdecl16far FUN_1000_04ec(undefined2 param_1,undefined2 param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = param_3 < 0x10;
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return !bVar2;
}



/* ==== FUN_1000_054e @ 1000:054e ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_054e(undefined2 param_1, undefined2 param_2, undefined2 param_3, uint param_4)
 * body: 1000:054e-1000:0763
 */

/* WARNING: Removing unreachable block (ram,0x100006a3) */

undefined2 * __cdecl16far
FUN_1000_054e(undefined2 param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 extraout_AH;
  int in_DX;
  int unaff_BP;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined1 local_62 [80];
  undefined2 *local_12;
  undefined4 local_10;
  undefined2 local_c;
  int local_a;
  int local_8;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  uVar2 = FUN_1000_0412();
  if ((uVar2 == 0xffff) && (in_DX == -1)) {
    local_12 = (undefined2 *)0x0;
  }
  else {
    iVar3 = FUN_1018_015e();
    local_12 = (undefined2 *)(iVar3 + 0xc80);
    uVar6 = 0x1028;
    _WSPRINTF(0x1018,local_62);
    local_c = 0x1028;
    local_a = ALLOCSELECTOR(0x1030,0x1028,uVar6);
    if (local_a == 0) {
      FUN_1000_0000();
      local_12 = (undefined2 *)0x0;
    }
    else {
      SETSELECTORBASE(0x1030,param_1,param_2);
      FUN_1000_04ec(local_a,4,0);
      uVar6 = 0;
      puVar4 = (undefined2 *)FUN_1018_015e();
      local_10 = (undefined2 *)CONCAT22(uVar6,puVar4);
      uVar6 = puVar4[1];
      _WSPRINTF(0x1018,local_62);
      FUN_1000_0000();
      iVar3 = local_a;
      SETSELECTORBASE(0x1000,*local_10,((undefined2 *)local_10)[1]);
      uVar5 = 0x1000;
      bVar1 = FUN_1000_04ec(local_a,param_3,param_4);
      if (CONCAT11(extraout_AH,bVar1) == 0) {
        FUN_1000_04ec(local_a,1,0);
        FREESELECTOR(0x1000,local_a,iVar3);
        local_12 = (undefined2 *)0x0;
      }
      else {
        if (param_4 == 0) {
          local_8 = local_a;
        }
        else {
          local_8 = ALLOCSELECTOR(0x1000,local_a,iVar3,uVar6);
          FUN_1000_04ec(local_a,4,0);
          uVar5 = 0x1030;
          FREESELECTOR(0x1000,local_a);
        }
        local_a = 0;
        if (local_8 == 0) {
          local_12 = (undefined2 *)0x0;
        }
        else {
          GLOBALFIX(uVar5,local_8);
          local_12[2] = param_1;
          local_12[3] = param_2;
          uVar5 = 0;
          uVar6 = FUN_1018_015e();
          *local_12 = uVar6;
          local_12[1] = uVar5;
          _WSPRINTF(0x1018,local_62);
        }
      }
    }
  }
  return local_12;
}



/* ==== FUN_1000_0764 @ 1000:0764 ==== 
 * signature: undefined __cdecl16far FUN_1000_0764(undefined2 * param_1)
 * body: 1000:0764-1000:07ba
 */

void __cdecl16far FUN_1000_0764(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = param_1[1];
  GLOBALUNFIX();
  FREESELECTOR(0x1030,param_1[1],uVar1);
  FUN_1018_00fe(param_1,0,8);
  DAT_1028_0010 = param_1;
  return;
}



/* ==== FUN_1000_07bc @ 1000:07bc ==== 
 * signature: undefined __cdecl16far FUN_1000_07bc(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, uint param_6)
 * body: 1000:07bc-1000:08f4
 */

/* WARNING: Removing unreachable block (ram,0x10000865) */
/* WARNING: Removing unreachable block (ram,0x1000085c) */
/* WARNING: Removing unreachable block (ram,0x1000086e) */

void __cdecl16far
FUN_1000_07bc(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,uint param_6)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 local_c;
  
  param_1[2] = param_3;
  param_1[3] = param_4;
  uVar1 = param_1[1];
  GLOBALUNFIX();
  uVar3 = uVar1;
  SETSELECTORBASE(0x1030,param_3,param_4);
  FUN_1000_04ec(uVar1,4,0);
  uVar4 = 0;
  puVar2 = (undefined2 *)FUN_1018_015e();
  local_c = (undefined2 *)CONCAT22(uVar4,puVar2);
  uVar6 = uVar1;
  SETSELECTORBASE(0x1018,*local_c,puVar2[1]);
  uVar7 = GETSELECTORLIMIT(0x1030,uVar1,uVar6,uVar3);
  uVar5 = (uint)((ulong)uVar7 >> 0x10);
  if ((param_6 == 0) && (uVar5 == 0)) {
    uVar6 = 0x1000;
    FUN_1000_04ec(uVar1,param_5,0);
  }
  else {
    FUN_1000_04ec(uVar1,param_5,param_6);
    ALLOCSELECTOR(0x1000,uVar1);
    FUN_1000_04ec(uVar1,(int)uVar7,uVar5);
    FREESELECTOR(0x1000,uVar1);
    uVar4 = 0;
    uVar6 = 0x1018;
    uVar3 = FUN_1018_015e();
    *param_1 = uVar3;
    param_1[1] = uVar4;
  }
  GLOBALFIX(uVar6,uVar1);
  return;
}



/* ==== FUN_1000_08f6 @ 1000:08f6 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_08f6(int param_1)
 * body: 1000:08f6-1000:0948
 */

undefined2 __cdecl16far FUN_1000_08f6(int param_1)

{
  _WSPRINTF();
  return *(undefined2 *)(param_1 + 4);
}



/* ==== FUN_1000_094a @ 1000:094a ==== 
 * signature: undefined2 __cdecl16far FUN_1000_094a(int param_1, int param_2)
 * body: 1000:094a-1000:09de
 */

/* WARNING: Removing unreachable block (ram,0x100009bb) */

undefined2 __cdecl16far FUN_1000_094a(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  uint local_a;
  
  local_a = 0;
  bVar2 = false;
  while( true ) {
    if ((bVar2) || (0xfff < local_a)) {
      return 0;
    }
    iVar1 = FUN_1018_015e();
    if ((*(int *)(iVar1 + 0xc84) == param_1) && (*(int *)(iVar1 + 0xc86) == param_2)) break;
    bVar2 = 0xfffe < local_a;
    local_a = local_a + 1;
  }
  iVar1 = FUN_1018_015e();
  return *(undefined2 *)(iVar1 + 0xc80);
}



/* ==== MYLOADLIBRARY16 @ 1000:09e0 ==== 
 * signature: undefined __stdcall16far MYLOADLIBRARY16(undefined2 param_1)
 * body: 1000:09e0-1000:0a08
 */

void __stdcall16far MYLOADLIBRARY16(undefined2 param_1)

{
  undefined2 unaff_CS;
  
  LOADLIBRARY(unaff_CS,param_1);
  return;
}



/* ==== THUNKFREELIBRARY16 @ 1000:0a0a ==== 
 * signature: undefined2 __stdcall16far THUNKFREELIBRARY16(void)
 * body: 1000:0a0a-1000:0a32
 */

undefined2 __stdcall16far THUNKFREELIBRARY16(void)

{
  FREELIBRARY();
  return 0;
}



/* ==== THUNKGETXMETHRESOURCE16 @ 1000:0a34 ==== 
 * signature: undefined2 __stdcall16far THUNKGETXMETHRESOURCE16(void)
 * body: 1000:0a34-1000:0a70
 */

undefined2 __stdcall16far THUNKGETXMETHRESOURCE16(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = FINDRESOURCE(unaff_CS,10,0,0x18d,0x1028);
  return uVar1;
}



/* ==== THUNKGETXMETHHANDLE16 @ 1000:0a72 ==== 
 * signature: undefined __stdcall16far THUNKGETXMETHHANDLE16(undefined2 param_1)
 * body: 1000:0a72-1000:0aa0
 */

void __stdcall16far THUNKGETXMETHHANDLE16(undefined2 param_1)

{
  undefined2 unaff_CS;
  
  LOADRESOURCE(unaff_CS,param_1);
  return;
}



/* ==== THUNKGETXMETHSIZE16 @ 1000:0aa2 ==== 
 * signature: undefined __stdcall16far THUNKGETXMETHSIZE16(undefined2 param_1)
 * body: 1000:0aa2-1000:0aca
 */

void __stdcall16far THUNKGETXMETHSIZE16(undefined2 param_1)

{
  undefined2 unaff_CS;
  
  SIZEOFRESOURCE(unaff_CS,param_1);
  return;
}



/* ==== THUNKGETXMETHDATA16 @ 1000:0acc ==== 
 * signature: undefined2 __stdcall16far THUNKGETXMETHDATA16(int param_1)
 * body: 1000:0acc-1000:0b03
 */

undefined2 __stdcall16far THUNKGETXMETHDATA16(int param_1)

{
  undefined2 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = LOCKRESOURCE();
  }
  return uVar1;
}



/* ==== THUNKFREEXMETHHANDLE16 @ 1000:0b04 ==== 
 * signature: undefined2 __stdcall16far THUNKFREEXMETHHANDLE16(int param_1)
 * body: 1000:0b04-1000:0b3d
 */

undefined2 __stdcall16far THUNKFREEXMETHHANDLE16(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = param_1;
    GLOBALUNLOCK();
    FREERESOURCE(0x1030,param_1,iVar1);
  }
  return 0;
}



/* ==== THUNKGETXOBJECTPROCADDRESS16 @ 1000:0b3e ==== 
 * signature: undefined __stdcall16far THUNKGETXOBJECTPROCADDRESS16(undefined2 param_1, undefined2 param_2)
 * body: 1000:0b3e-1000:0b69
 */

void __stdcall16far THUNKGETXOBJECTPROCADDRESS16(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  GETPROCADDRESS(unaff_CS,param_1,param_2);
  return;
}



/* ==== XXOBJ_DISPOSE16 @ 1000:0b6a ==== 
 * signature: undefined __stdcall16far XXOBJ_DISPOSE16(int param_1)
 * body: 1000:0b6a-1000:0bb1
 */

void __stdcall16far XXOBJ_DISPOSE16(int param_1)

{
  FUN_1000_08f6(param_1);
  FUN_1010_00a2();
  return;
}



/* ==== XMEM_NEW16 @ 1000:0bb2 ==== 
 * signature: undefined2 * __stdcall16far XMEM_NEW16(undefined2 param_1, undefined2 param_2, uint param_3)
 * body: 1000:0bb2-1000:0c57
 */

undefined2 * __stdcall16far XMEM_NEW16(undefined2 param_1,undefined2 param_2,uint param_3)

{
  undefined2 *puVar1;
  long lVar2;
  
  FUN_1000_0000();
  lVar2 = FUN_1010_009d();
  if (lVar2 == 0) {
    puVar1 = (undefined2 *)0x0;
    param_3 = 0;
  }
  else {
    puVar1 = FUN_1000_054e((int)lVar2,(int)((ulong)lVar2 >> 0x10),param_2,param_3);
    if ((puVar1 == (undefined2 *)0x0) && (param_3 == 0)) {
      FUN_1010_0098();
      puVar1 = (undefined2 *)0x0;
      param_3 = 0;
    }
  }
  return (undefined2 *)CONCAT22(param_3,puVar1);
}



/* ==== XMEM_DISPOSE16 @ 1000:0c58 ==== 
 * signature: undefined __stdcall16far XMEM_DISPOSE16(undefined2 * param_1)
 * body: 1000:0c58-1000:0cd1
 */

void __stdcall16far XMEM_DISPOSE16(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0x1028;
  FUN_1000_0000();
  iVar1 = FUN_1000_08f6((int)param_1);
  if ((iVar1 != 0) || (iVar2 != 0)) {
    FUN_1010_0098();
    FUN_1000_0764(param_1);
  }
  return;
}



/* ==== XMEM_SETSIZE16 @ 1000:0cd2 ==== 
 * signature: undefined2 * __stdcall16far XMEM_SETSIZE16(undefined2 param_1, uint param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:0cd2-1000:0d74
 */

undefined2 * __stdcall16far
XMEM_SETSIZE16(undefined2 param_1,uint param_2,undefined2 *param_3,undefined2 param_4)

{
  long lVar1;
  
  FUN_1000_0000();
  FUN_1000_08f6((int)param_3);
  lVar1 = FUN_1010_0093();
  if (lVar1 == 0) {
    param_3 = (undefined2 *)0x0;
    param_4 = 0;
  }
  else {
    FUN_1000_07bc(param_3,param_4,(int)lVar1,(int)((ulong)lVar1 >> 0x10),param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_4,param_3);
}



/* ==== XMEM_GETSIZE16 @ 1000:0d76 ==== 
 * signature: undefined __stdcall16far XMEM_GETSIZE16(int param_1)
 * body: 1000:0d76-1000:0dcf
 */

void __stdcall16far XMEM_GETSIZE16(int param_1)

{
  FUN_1000_0000();
  FUN_1000_08f6(param_1);
  FUN_1010_008e();
  return;
}



/* ==== XMEM_LOCK16 @ 1000:0dd0 ==== 
 * signature: undefined4 __stdcall16far XMEM_LOCK16(undefined2 * param_1, undefined2 param_2)
 * body: 1000:0dd0-1000:0eb6
 */

undefined4 __stdcall16far XMEM_LOCK16(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined4 uVar3;
  undefined1 local_112 [256];
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  local_e._0_2_ = 0;
  local_e._2_2_ = 0;
  uVar2 = 0x1028;
  FUN_1000_0000();
  uVar1 = FUN_1000_08f6((int)param_1);
  local_a = uVar1;
  local_8 = uVar2;
  local_e = FUN_1010_0089();
  local_12 = (undefined2 *)CONCAT22(param_2,param_1);
  uVar3 = GETSELECTORLIMIT(0x1010,param_1[1],uVar1,uVar2);
  GETSELECTORBASE(0x1030,((undefined2 *)local_12)[1],uVar3);
  _WSPRINTF(0x1030,local_112);
  FUN_1000_0000();
  return CONCAT22(((undefined2 *)local_12)[1],*local_12);
}



/* ==== XMEM_UNLOCK16 @ 1000:0eb8 ==== 
 * signature: undefined __stdcall16far XMEM_UNLOCK16(int param_1)
 * body: 1000:0eb8-1000:0f0e
 */

void __stdcall16far XMEM_UNLOCK16(int param_1)

{
  FUN_1000_0000();
  FUN_1000_08f6(param_1);
  FUN_1010_0084();
  return;
}



/* ==== XMEM_CLONE16 @ 1000:0f10 ==== 
 * signature: undefined2 * __stdcall16far XMEM_CLONE16(int param_1)
 * body: 1000:0f10-1000:0fb3
 */

undefined2 * __stdcall16far XMEM_CLONE16(int param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  
  FUN_1000_0000();
  FUN_1000_08f6(param_1);
  lVar3 = FUN_1010_007f();
  if (lVar3 == 0) {
    puVar1 = (undefined2 *)0x0;
    uVar2 = 0;
  }
  else {
    uVar4 = FUN_1010_008e();
    uVar2 = (uint)((ulong)uVar4 >> 0x10);
    puVar1 = FUN_1000_054e((int)lVar3,(int)((ulong)lVar3 >> 0x10),(int)uVar4,uVar2);
  }
  return (undefined2 *)CONCAT22(uVar2,puVar1);
}



/* ==== XMEM_APPENDPTR16 @ 1000:0fb4 ==== 
 * signature: undefined2 * __stdcall16far XMEM_APPENDPTR16(void)
 * body: 1000:0fb4-1000:1063
 */

undefined2 * __stdcall16far XMEM_APPENDPTR16(void)

{
  long lVar1;
  undefined4 uVar2;
  undefined2 *in_stack_0000000c;
  undefined2 in_stack_0000000e;
  
  FUN_1000_0000();
  FUN_1000_08f6((int)in_stack_0000000c);
  lVar1 = FUN_1010_007a();
  if (lVar1 == 0) {
    in_stack_0000000c = (undefined2 *)0x0;
    in_stack_0000000e = 0;
  }
  else {
    uVar2 = FUN_1010_008e();
    FUN_1000_07bc(in_stack_0000000c,in_stack_0000000e,(int)lVar1,(int)((ulong)lVar1 >> 0x10),
                  (int)uVar2,(uint)((ulong)uVar2 >> 0x10));
  }
  return (undefined2 *)CONCAT22(in_stack_0000000e,in_stack_0000000c);
}



/* ==== XMEM_EQUAL16 @ 1000:1064 ==== 
 * signature: undefined __stdcall16far XMEM_EQUAL16(int param_1, undefined2 param_2, int param_3)
 * body: 1000:1064-1000:10b9
 */

void __stdcall16far XMEM_EQUAL16(int param_1,undefined2 param_2,int param_3)

{
  FUN_1000_0000();
  FUN_1000_08f6(param_3);
  FUN_1000_08f6(param_1);
  FUN_1010_0075();
  return;
}



/* ==== XMEM_COPY16 @ 1000:10ba ==== 
 * signature: undefined __stdcall16far XMEM_COPY16(void)
 * body: 1000:10ba-1000:10fa
 */

void __stdcall16far XMEM_COPY16(void)

{
  FUN_1000_0000();
  FUN_1010_0070();
  return;
}



/* ==== XMEM_ZEROPTR16 @ 1000:10fc ==== 
 * signature: undefined __stdcall16far XMEM_ZEROPTR16(void)
 * body: 1000:10fc-1000:1136
 */

void __stdcall16far XMEM_ZEROPTR16(void)

{
  FUN_1000_0000();
  FUN_1010_006b();
  return;
}



/* ==== XSTRING_NEW16 @ 1000:1138 ==== 
 * signature: undefined2 * __stdcall16far XSTRING_NEW16(void)
 * body: 1000:1138-1000:11bd
 */

undefined2 * __stdcall16far XSTRING_NEW16(void)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_1000_0000();
  uVar3 = FUN_1010_0066();
  uVar4 = FUN_1010_008e();
  uVar2 = (uint)((ulong)uVar4 >> 0x10);
  puVar1 = FUN_1000_054e((int)uVar3,(int)((ulong)uVar3 >> 0x10),(int)uVar4,uVar2);
  if ((puVar1 == (undefined2 *)0x0) && (uVar2 == 0)) {
    FUN_1010_0098();
  }
  return (undefined2 *)CONCAT22(uVar2,puVar1);
}



/* ==== XSHOWMSG16 @ 1000:11be ==== 
 * signature: undefined __stdcall16far XSHOWMSG16(void)
 * body: 1000:11be-1000:11e3
 */

void __stdcall16far XSHOWMSG16(void)

{
  FUN_1010_0061();
  return;
}



/* ==== XGETSTAGEWINDOW16 @ 1000:11e4 ==== 
 * signature: undefined __cdecl16far XGETSTAGEWINDOW16(void)
 * body: 1000:11e4-1000:1204
 */

void __cdecl16far XGETSTAGEWINDOW16(void)

{
  FUN_1010_005c();
  return;
}



/* ==== XFILEDLG_SAVEAS16 @ 1000:1206 ==== 
 * signature: undefined __stdcall16far XFILEDLG_SAVEAS16(void)
 * body: 1000:1206-1000:123a
 */

void __stdcall16far XFILEDLG_SAVEAS16(void)

{
  FUN_1010_0057();
  return;
}



/* ==== XFILEDLG_OPEN16 @ 1000:123c ==== 
 * signature: undefined __stdcall16far XFILEDLG_OPEN16(void)
 * body: 1000:123c-1000:1270
 */

void __stdcall16far XFILEDLG_OPEN16(void)

{
  FUN_1010_0052();
  return;
}



/* ==== XCONVERTMACTODOSPATH16 @ 1000:1272 ==== 
 * signature: undefined __stdcall16far XCONVERTMACTODOSPATH16(void)
 * body: 1000:1272-1000:12a0
 */

void __stdcall16far XCONVERTMACTODOSPATH16(void)

{
  FUN_1010_004d();
  return;
}



/* ==== XGETLINGOGLOBAL16 @ 1000:12a2 ==== 
 * signature: undefined2 * __stdcall16far XGETLINGOGLOBAL16(void)
 * body: 1000:12a2-1000:131f
 */

undefined2 * __stdcall16far XGETLINGOGLOBAL16(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 *local_e;
  uint local_c;
  
  uVar2 = FUN_1010_0048();
  uVar1 = (uint)((ulong)uVar2 >> 0x10);
  local_c = uVar1;
  local_e = (undefined2 *)FUN_1000_094a((int)uVar2,uVar1);
  if ((local_e == (undefined2 *)0x0) && (local_c == 0)) {
    uVar3 = FUN_1010_008e();
    local_c = (uint)((ulong)uVar3 >> 0x10);
    local_e = FUN_1000_054e((int)uVar2,uVar1,(int)uVar3,local_c);
  }
  return (undefined2 *)CONCAT22(local_c,local_e);
}



/* ==== XSETLINGOGLOBAL16 @ 1000:1320 ==== 
 * signature: undefined __stdcall16far XSETLINGOGLOBAL16(int param_1)
 * body: 1000:1320-1000:136d
 */

void __stdcall16far XSETLINGOGLOBAL16(int param_1)

{
  FUN_1000_08f6(param_1);
  FUN_1010_0043();
  return;
}



/* ==== XCONVERTSYMBOLTOSTR16 @ 1000:136e ==== 
 * signature: undefined __stdcall16far XCONVERTSYMBOLTOSTR16(void)
 * body: 1000:136e-1000:1399
 */

void __stdcall16far XCONVERTSYMBOLTOSTR16(void)

{
  FUN_1010_003e();
  return;
}



/* ==== XCONVERTSTRTOSYMBOL16 @ 1000:139a ==== 
 * signature: undefined __stdcall16far XCONVERTSTRTOSYMBOL16(void)
 * body: 1000:139a-1000:13c2
 */

void __stdcall16far XCONVERTSTRTOSYMBOL16(void)

{
  FUN_1010_0039();
  return;
}



/* ==== XSENDPERFORM16 @ 1000:13c4 ==== 
 * signature: undefined2 __stdcall16far XSENDPERFORM16(int param_1, undefined2 param_2, uint param_3, undefined2 param_4, uint param_5, int param_6)
 * body: 1000:13c4-1000:1ace
 */

/* WARNING: Removing unreachable block (ram,0x10001909) */

undefined2 __stdcall16far
XSENDPERFORM16(int param_1,undefined2 param_2,uint param_3,undefined2 param_4,uint param_5,
              int param_6)

{
  undefined2 *puVar1;
  longdouble *plVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int unaff_BP;
  undefined2 unaff_SS;
  long lVar6;
  long lVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 local_6c;
  undefined4 local_5c;
  uint local_50;
  int local_4e;
  undefined2 local_4a [32];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  local_4a[0] = 0;
  local_4a[1] = 0;
  FUN_1018_016a((undefined2 *)CONCAT22(unaff_SS,local_4a + 2),0,0x3c);
  local_4e = 0;
  for (local_50 = 1; (local_4e < param_6 || ((local_4e <= param_6 && (local_50 <= param_5))));
      local_50 = local_50 + 1) {
    lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
    if (*(int *)(param_3 + (int)lVar6) == 10) {
      lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
      iVar5 = param_3 + (int)lVar6;
      uVar4 = *(undefined2 *)(iVar5 + 2);
      uVar3 = *(undefined2 *)(iVar5 + 4);
      iVar5 = FUN_1018_015e();
      *(undefined2 *)((int)local_4a + iVar5) = uVar4;
      *(undefined2 *)((int)local_4a + iVar5 + 2) = uVar3;
      lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
      GLOBALFIX(0x1018,*(undefined2 *)(param_3 + (int)lVar6 + 4));
      lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
      uVar9 = *(uint *)(param_3 + (int)lVar6 + 2);
      lVar6 = GETSELECTORBASE();
      lVar6 = lVar6 + (ulong)uVar9;
      lVar7 = FUN_1018_012c(local_50,local_4e,6,0);
      iVar5 = param_3 + (int)lVar7;
      *(undefined2 *)(iVar5 + 2) = (int)lVar6;
      *(undefined2 *)(iVar5 + 4) = (int)((ulong)lVar6 >> 0x10);
    }
    else {
      lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
      if (((*(int *)(param_3 + (int)lVar6) == 1) ||
          (lVar6 = FUN_1018_012c(local_50,local_4e,6,0), *(int *)(param_3 + (int)lVar6) == 3)) ||
         ((lVar6 = FUN_1018_012c(local_50,local_4e,6,0), *(int *)(param_3 + (int)lVar6) == 5 ||
          (lVar6 = FUN_1018_012c(local_50,local_4e,6,0), *(int *)(param_3 + (int)lVar6) == 9)))) {
        lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
        iVar5 = param_3 + (int)lVar6;
        uVar4 = *(undefined2 *)(iVar5 + 2);
        uVar3 = *(undefined2 *)(iVar5 + 4);
        iVar5 = FUN_1018_015e();
        *(undefined2 *)((int)local_4a + iVar5) = uVar4;
        *(undefined2 *)((int)local_4a + iVar5 + 2) = uVar3;
        lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
        if (*(int *)(param_3 + (int)lVar6) == 9) {
          lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
          iVar5 = param_3 + (int)lVar6;
          uVar4 = *(undefined2 *)(iVar5 + 4);
          puVar1 = (undefined2 *)*(undefined2 *)(iVar5 + 2);
          plVar2 = (longdouble *)*puVar1;
          uVar4 = puVar1[1];
          local_6c = (longdouble *)CONCAT22(uVar4,plVar2);
          *(double *)CONCAT22(uVar4,plVar2) = (double)*local_6c;
        }
        lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
        iVar5 = param_3 + (int)lVar6;
        uVar4 = *(undefined2 *)(iVar5 + 4);
        uVar3 = FUN_1000_08f6(*(int *)(iVar5 + 2));
        FUN_1010_0093();
        lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
        iVar5 = param_3 + (int)lVar6;
        *(undefined2 *)(iVar5 + 2) = uVar3;
        *(undefined2 *)(iVar5 + 4) = uVar4;
      }
    }
    local_4e = local_4e + (uint)(0xfffe < local_50);
  }
  local_a = FUN_1000_08f6(param_1);
  local_8 = param_2;
  GLOBALFIX(0x1000,param_4);
  uVar8 = param_4;
  lVar6 = GETSELECTORBASE();
  lVar6 = lVar6 + (ulong)param_3;
  uVar10 = CONCAT22(param_6,param_5);
  uVar4 = local_a;
  uVar3 = local_8;
  FUN_1010_0034();
  GLOBALUNFIX(0x1010,param_4,uVar4,uVar3,lVar6,uVar10,uVar8);
  local_4e = 0;
  for (local_50 = 1; (local_4e < param_6 || ((local_4e <= param_6 && (local_50 <= param_5))));
      local_50 = local_50 + 1) {
    lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
    if (*(int *)(param_3 + (int)lVar6) == 10) {
      iVar5 = FUN_1018_015e();
      GLOBALUNFIX(0x1018,*(undefined2 *)((int)local_4a + iVar5 + 2));
      iVar5 = FUN_1018_015e();
      uVar4 = *(undefined2 *)((int)local_4a + iVar5);
      uVar3 = *(undefined2 *)((int)local_4a + iVar5 + 2);
      lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
      iVar5 = param_3 + (int)lVar6;
      *(undefined2 *)(iVar5 + 2) = uVar4;
      *(undefined2 *)(iVar5 + 4) = uVar3;
    }
    else {
      lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
      if ((((*(int *)(param_3 + (int)lVar6) == 1) ||
           (lVar6 = FUN_1018_012c(local_50,local_4e,6,0), *(int *)(param_3 + (int)lVar6) == 3)) ||
          (lVar6 = FUN_1018_012c(local_50,local_4e,6,0), *(int *)(param_3 + (int)lVar6) == 5)) ||
         (lVar6 = FUN_1018_012c(local_50,local_4e,6,0), *(int *)(param_3 + (int)lVar6) == 9)) {
        lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
        *(undefined2 *)(param_3 + (int)lVar6) = 9;
        FUN_1018_012c(local_50,local_4e,6,0);
        FUN_1010_0093();
        uVar9 = 0;
        uVar8 = 10;
        lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
        iVar5 = param_3 + (int)lVar6;
        uVar4 = *(undefined2 *)(iVar5 + 2);
        uVar3 = *(undefined2 *)(iVar5 + 4);
        iVar5 = FUN_1018_015e();
        FUN_1000_07bc((undefined2 *)*(undefined2 *)((int)local_4a + iVar5),
                      *(undefined2 *)((int)local_4a + iVar5 + 2),uVar4,uVar3,uVar8,uVar9);
        iVar5 = FUN_1018_015e();
        uVar4 = *(undefined2 *)((int)local_4a + iVar5 + 2);
        plVar2 = (longdouble *)*(undefined2 *)*(undefined2 *)((int)local_4a + iVar5);
        uVar4 = ((undefined2 *)*(undefined2 *)((int)local_4a + iVar5))[1];
        local_5c = (longdouble *)CONCAT22(uVar4,plVar2);
        *(longdouble *)CONCAT22(uVar4,plVar2) = (longdouble)*(double *)local_5c;
        iVar5 = FUN_1018_015e();
        uVar4 = *(undefined2 *)((int)local_4a + iVar5);
        uVar3 = *(undefined2 *)((int)local_4a + iVar5 + 2);
        lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
        iVar5 = param_3 + (int)lVar6;
        *(undefined2 *)(iVar5 + 2) = uVar4;
        *(undefined2 *)(iVar5 + 4) = uVar3;
      }
    }
    local_4e = local_4e + (uint)(0xfffe < local_50);
  }
  return 0;
}



/* ==== XFINDFACTORY16 @ 1000:1ad0 ==== 
 * signature: undefined2 * __stdcall16far XFINDFACTORY16(void)
 * body: 1000:1ad0-1000:1b4d
 */

undefined2 * __stdcall16far XFINDFACTORY16(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 *local_e;
  uint local_c;
  
  uVar2 = FUN_1010_002f();
  uVar1 = (uint)((ulong)uVar2 >> 0x10);
  local_c = uVar1;
  local_e = (undefined2 *)FUN_1000_094a((int)uVar2,uVar1);
  if ((local_e == (undefined2 *)0x0) && (local_c == 0)) {
    uVar3 = FUN_1010_008e();
    local_c = (uint)((ulong)uVar3 >> 0x10);
    local_e = FUN_1000_054e((int)uVar2,uVar1,(int)uVar3,local_c);
  }
  return (undefined2 *)CONCAT22(local_c,local_e);
}



/* ==== XMEM_REVERSEBYTES16 @ 1000:1b4e ==== 
 * signature: undefined __stdcall16far XMEM_REVERSEBYTES16(void)
 * body: 1000:1b4e-1000:1b87
 */

void __stdcall16far XMEM_REVERSEBYTES16(void)

{
  FUN_1010_002a();
  return;
}



/* ==== XREGISTERQTACTOR16 @ 1000:1b88 ==== 
 * signature: undefined4 __stdcall16far XREGISTERQTACTOR16(void)
 * body: 1000:1b88-1000:1bab
 */

undefined4 __stdcall16far XREGISTERQTACTOR16(void)

{
  return 0;
}



/* ==== XREGISTERSTAGEEAR16 @ 1000:1bac ==== 
 * signature: undefined4 __stdcall16far XREGISTERSTAGEEAR16(void)
 * body: 1000:1bac-1000:1bcf
 */

undefined4 __stdcall16far XREGISTERSTAGEEAR16(void)

{
  return 0;
}



/* ==== XCONVERTDOSPATHTOMAC16 @ 1000:1bd0 ==== 
 * signature: undefined2 __stdcall16far XCONVERTDOSPATHTOMAC16(void)
 * body: 1000:1bd0-1000:1bed
 */

undefined2 __stdcall16far XCONVERTDOSPATHTOMAC16(void)

{
  return 0x1028;
}



/* ==== XSETOVERRIDEDRIVE16 @ 1000:1bee ==== 
 * signature: undefined2 __stdcall16far XSETOVERRIDEDRIVE16(void)
 * body: 1000:1bee-1000:1c0d
 */

undefined2 __stdcall16far XSETOVERRIDEDRIVE16(void)

{
  return 0x1000;
}



/* ==== XRESETPALETTE16 @ 1000:1c0e ==== 
 * signature: undefined2 __cdecl16far XRESETPALETTE16(void)
 * body: 1000:1c0e-1000:1c29
 */

undefined2 __cdecl16far XRESETPALETTE16(void)

{
  return 0x1028;
}



/* ==== THUNKCALLGENERAL16 @ 1000:1c2a ==== 
 * signature: undefined4 __stdcall16far THUNKCALLGENERAL16(undefined2 param_1, undefined2 param_2, undefined * param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, uint param_8, int param_9)
 * body: 1000:1c2a-1000:24c5
 */

undefined4 __stdcall16far
THUNKCALLGENERAL16(undefined2 param_1,undefined2 param_2,undefined *param_3,undefined2 param_4,
                  undefined2 param_5,undefined2 param_6,undefined2 param_7,uint param_8,int param_9)

{
  double dVar1;
  longdouble lVar2;
  undefined2 *puVar3;
  int *piVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_BP;
  undefined4 uVar9;
  long lVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_80;
  undefined2 *local_78;
  undefined4 local_74;
  uint local_68;
  int local_66;
  undefined1 local_64 [80];
  code *local_14;
  code *local_12;
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  local_14 = (code *)param_3;
  local_12 = (code *)param_4;
  FUN_1000_0000();
  local_e = param_1;
  local_c = param_2;
  uVar9 = FUN_1010_008e();
  uVar7 = (uint)((ulong)uVar9 >> 0x10);
  puVar3 = FUN_1000_054e(local_e,local_c,(int)uVar9,uVar7);
  FUN_1000_0000();
  if ((puVar3 == (undefined2 *)0x0) && (uVar7 == 0)) {
    FUN_1000_0000();
    local_a = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    lVar10 = FUN_1018_012c(param_8 + 1,param_9 + (uint)(0xfffe < param_8),6,0);
    local_10 = FUN_1000_030c(param_6,param_7,(int)lVar10,(int)((ulong)lVar10 >> 0x10),uVar12,uVar14)
    ;
    uVar12 = 0;
    piVar4 = (int *)FUN_1018_015e();
    local_74 = (int *)CONCAT22(uVar12,piVar4);
    local_66 = 0;
    for (local_68 = 1; (local_66 < param_9 || ((local_66 <= param_9 && (local_68 <= param_8))));
        local_68 = local_68 + 1) {
      lVar10 = FUN_1018_012c(local_68,local_66,6,0);
      if (*(int *)((int)piVar4 + (int)lVar10) == 10) {
        FUN_1000_0000();
        uVar15 = 0;
        uVar13 = 0;
        uVar11 = 0;
        uVar14 = 0x100;
        lVar10 = FUN_1018_012c(local_68,local_66,6,0);
        FUN_1000_030c(*(undefined2 *)((int)piVar4 + (int)lVar10 + 2),
                      *(undefined2 *)((int)piVar4 + (int)lVar10 + 4),uVar14,uVar11,uVar13,uVar15);
        uVar11 = 0;
        uVar14 = FUN_1018_015e();
        lVar10 = FUN_1018_012c(local_68,local_66,6,0);
        *(undefined2 *)((int)piVar4 + (int)lVar10 + 2) = uVar14;
        *(undefined2 *)((int)piVar4 + (int)lVar10 + 4) = uVar11;
      }
      else {
        lVar10 = FUN_1018_012c(local_68,local_66,6,0);
        if ((((*(int *)((int)piVar4 + (int)lVar10) == 1) ||
             (lVar10 = FUN_1018_012c(local_68,local_66,6,0),
             *(int *)((int)piVar4 + (int)lVar10) == 3)) ||
            (lVar10 = FUN_1018_012c(local_68,local_66,6,0), *(int *)((int)piVar4 + (int)lVar10) == 5
            )) || (lVar10 = FUN_1018_012c(local_68,local_66,6,0),
                  *(int *)((int)piVar4 + (int)lVar10) == 9)) {
          FUN_1000_0000();
          FUN_1018_012c(local_68,local_66,6,0);
          uVar9 = FUN_1010_008e();
          _WSPRINTF(0x1010,local_64);
          FUN_1000_0000();
          lVar10 = FUN_1018_012c(local_68,local_66,6,0);
          iVar8 = *(int *)((int)piVar4 + (int)lVar10 + 4);
          puVar5 = FUN_1000_054e(*(undefined2 *)((int)piVar4 + (int)lVar10 + 2),iVar8,(int)uVar9,
                                 (uint)((ulong)uVar9 >> 0x10));
          if ((puVar5 == (undefined2 *)0x0) && (iVar8 == 0)) {
            FUN_1000_0000();
          }
          else {
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            *(undefined2 *)((int)piVar4 + (int)lVar10 + 2) = puVar5;
            *(int *)((int)piVar4 + (int)lVar10 + 4) = iVar8;
          }
          lVar10 = FUN_1018_012c(local_68,local_66,6,0);
          if (*(int *)((int)piVar4 + (int)lVar10) == 9) {
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            uVar14 = *(undefined2 *)((int)piVar4 + (int)lVar10 + 4);
            puVar5 = (undefined2 *)*(undefined2 *)((int)piVar4 + (int)lVar10 + 2);
            local_80 = (double *)CONCAT22(puVar5[1],(double *)*puVar5);
            dVar1 = *local_80;
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            XMEM_SETSIZE16(10,0,(undefined2 *)*(undefined2 *)((int)piVar4 + (int)lVar10 + 2),
                           *(undefined2 *)((int)piVar4 + (int)lVar10 + 4));
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            uVar14 = *(undefined2 *)((int)piVar4 + (int)lVar10 + 4);
            puVar5 = (undefined2 *)*(int *)((int)piVar4 + (int)lVar10 + 2);
            local_8c = (longdouble *)CONCAT22(puVar5[1],(longdouble *)*puVar5);
            *local_8c = (longdouble)dVar1;
          }
        }
      }
      local_66 = local_66 + (uint)(0xfffe < local_68);
    }
    local_a = (*local_14)(0x1018,puVar3,uVar7,0x30c,0x1028,piVar4,uVar12,param_8,param_9);
    local_66 = 0;
    for (local_68 = 1; (local_66 < param_9 || ((local_66 <= param_9 && (local_68 <= param_8))));
        local_68 = local_68 + 1) {
      lVar10 = FUN_1018_012c(local_68,local_66,6,0);
      if (*(int *)((int)piVar4 + (int)lVar10) == 10) {
        lVar10 = FUN_1018_012c(local_68,local_66,6,0);
        iVar8 = *(int *)((int)piVar4 + (int)lVar10 + 4);
        uVar9 = GETSELECTORBASE(0x1018,iVar8);
        lVar10 = FUN_1018_012c(local_68,local_66,6,0);
        *(undefined2 *)((int)piVar4 + (int)lVar10 + 2) = (int)uVar9;
        *(undefined2 *)((int)piVar4 + (int)lVar10 + 4) = (int)((ulong)uVar9 >> 0x10);
        FUN_1000_0370(iVar8);
      }
      else {
        lVar10 = FUN_1018_012c(local_68,local_66,6,0);
        if (*(int *)((int)piVar4 + (int)lVar10) != 1) {
          lVar10 = FUN_1018_012c(local_68,local_66,6,0);
          if (*(int *)((int)piVar4 + (int)lVar10) != 3) {
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            if (*(int *)((int)piVar4 + (int)lVar10) != 5) {
              lVar10 = FUN_1018_012c(local_68,local_66,6,0);
              if (*(int *)((int)piVar4 + (int)lVar10) != 9) goto LAB_1000_236f;
            }
          }
        }
        lVar10 = FUN_1018_012c(local_68,local_66,6,0);
        local_78 = (undefined2 *)*(int *)((int)piVar4 + (int)lVar10 + 2);
        if ((local_78 != (undefined2 *)0x0) || (*(int *)((int)piVar4 + (int)lVar10 + 4) != 0)) {
          lVar10 = FUN_1018_012c(local_68,local_66,6,0);
          uVar14 = (undefined2)((ulong)lVar10 >> 0x10);
          if (*(int *)((int)piVar4 + (int)lVar10) == 9) {
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            uVar14 = *(undefined2 *)((int)piVar4 + (int)lVar10 + 4);
            puVar5 = (undefined2 *)*(undefined2 *)((int)piVar4 + (int)lVar10 + 2);
            lVar2 = *(longdouble *)CONCAT22(puVar5[1],(longdouble *)*puVar5);
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            XMEM_SETSIZE16(8,0,(undefined2 *)*(undefined2 *)((int)piVar4 + (int)lVar10 + 2),
                           *(undefined2 *)((int)piVar4 + (int)lVar10 + 4));
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            uVar14 = *(undefined2 *)((int)piVar4 + (int)lVar10 + 4);
            puVar5 = (undefined2 *)*(undefined2 *)((int)piVar4 + (int)lVar10 + 2);
            local_88 = (double *)CONCAT22(puVar5[1],(double *)*puVar5);
            *local_88 = (double)lVar2;
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            local_78 = (undefined2 *)*(undefined2 *)((int)piVar4 + (int)lVar10 + 2);
            uVar14 = *(undefined2 *)((int)piVar4 + (int)lVar10 + 4);
          }
          uVar11 = FUN_1000_08f6((int)local_78);
          lVar10 = FUN_1018_012c(local_68,local_66,6,0);
          *(undefined2 *)((int)piVar4 + (int)lVar10 + 2) = uVar11;
          *(undefined2 *)((int)piVar4 + (int)lVar10 + 4) = uVar14;
          FUN_1000_0764(local_78);
        }
      }
LAB_1000_236f:
      local_66 = local_66 + (uint)(0xfffe < local_68);
    }
    if ((((*local_74 == 1) || (*local_74 == 3)) || (*local_74 == 5)) || (*local_74 == 9)) {
      if (*local_74 == 9) {
        lVar2 = *(longdouble *)
                 CONCAT22(((undefined2 *)piVar4[1])[1],(longdouble *)*(undefined2 *)piVar4[1]);
        XMEM_SETSIZE16(8,0,(undefined2 *)piVar4[1],piVar4[2]);
        local_88 = (double *)
                   CONCAT22(((undefined2 *)piVar4[1])[1],(double *)*(undefined2 *)piVar4[1]);
        *local_88 = (double)lVar2;
      }
      iVar8 = piVar4[2];
      iVar6 = FUN_1000_08f6(piVar4[1]);
      FUN_1000_0764((undefined2 *)piVar4[1]);
      piVar4[1] = iVar6;
      piVar4[2] = iVar8;
    }
    else {
      FUN_1000_0000();
    }
    FUN_1000_0370(local_10);
    FUN_1000_0764(puVar3);
    FUN_1000_0000();
  }
  return local_a;
}



/* ==== THUNKCALLFIXED16 @ 1000:24c6 ==== 
 * signature: undefined2 * __stdcall16far THUNKCALLFIXED16(undefined2 param_1, undefined2 param_2, undefined * param_3, undefined2 param_4, undefined2 param_5, uint param_6, int param_7, uint param_8, int param_9)
 * body: 1000:24c6-1000:2e79
 */

undefined2 * __stdcall16far
THUNKCALLFIXED16(undefined2 param_1,undefined2 param_2,undefined *param_3,undefined2 param_4,
                undefined2 param_5,uint param_6,int param_7,uint param_8,int param_9)

{
  double dVar1;
  longdouble lVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  int unaff_BP;
  undefined2 unaff_SS;
  bool bVar9;
  undefined4 uVar10;
  long lVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined4 local_c8;
  undefined4 local_b4;
  uint local_a8;
  int local_a6;
  undefined1 local_a4 [80];
  int local_54 [5];
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  code *local_14;
  code *local_12;
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  local_14 = (code *)param_3;
  local_12 = (code *)param_4;
  FUN_1000_0000();
  local_e = param_1;
  local_c = param_2;
  uVar10 = FUN_1010_008e();
  uVar8 = (uint)((ulong)uVar10 >> 0x10);
  puVar4 = FUN_1000_054e(local_e,local_c,(int)uVar10,uVar8);
  _WSPRINTF(0x1000,local_a4);
  if ((puVar4 == (undefined2 *)0x0) && (uVar8 == 0)) {
    FUN_1000_0000();
    local_a = (undefined2 *)0x0;
  }
  else {
    uVar15 = 0;
    uVar13 = 0;
    lVar11 = FUN_1018_012c(param_8 + 1,param_9 + (uint)(0xfffe < param_8),6,0);
    local_10 = FUN_1000_030c(param_6 - 6,param_7 + -1 + (uint)(5 < param_6),(int)lVar11,
                             (int)((ulong)lVar11 >> 0x10),uVar13,uVar15);
    uVar13 = 0;
    piVar5 = (int *)FUN_1018_015e();
    local_a8 = 0;
    local_a6 = 0;
    while( true ) {
      if ((param_9 <= local_a6) && ((param_9 < local_a6 || (param_8 <= local_a8)))) break;
      lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
      if (*(int *)((int)piVar5 + (int)lVar11 + 6) == 10) {
        uVar16 = 0;
        uVar14 = 0;
        uVar12 = 0;
        uVar15 = 0x100;
        lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
        FUN_1000_030c(*(undefined2 *)((int)piVar5 + (int)lVar11 + 8),
                      *(undefined2 *)((int)piVar5 + (int)lVar11 + 10),uVar15,uVar12,uVar14,uVar16);
        uVar12 = 0;
        uVar15 = FUN_1018_015e();
        iVar7 = FUN_1018_015e();
        *(undefined2 *)((int)local_54 + iVar7) = uVar15;
        *(undefined2 *)((int)local_54 + iVar7 + 2) = uVar12;
      }
      else {
        lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
        if ((((*(int *)((int)piVar5 + (int)lVar11 + 6) == 1) ||
             (lVar11 = FUN_1018_012c(local_a8,local_a6,6,0),
             *(int *)((int)piVar5 + (int)lVar11 + 6) == 3)) ||
            (lVar11 = FUN_1018_012c(local_a8,local_a6,6,0),
            *(int *)((int)piVar5 + (int)lVar11 + 6) == 5)) ||
           (lVar11 = FUN_1018_012c(local_a8,local_a6,6,0),
           *(int *)((int)piVar5 + (int)lVar11 + 6) == 9)) {
          FUN_1018_012c(local_a8,local_a6,6,0);
          uVar10 = FUN_1010_008e();
          lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
          uVar15 = *(undefined2 *)((int)piVar5 + (int)lVar11 + 10);
          puVar6 = FUN_1000_054e(*(undefined2 *)((int)piVar5 + (int)lVar11 + 8),uVar15,(int)uVar10,
                                 (uint)((ulong)uVar10 >> 0x10));
          iVar7 = FUN_1018_015e();
          *(undefined2 *)((int)local_54 + iVar7) = puVar6;
          *(undefined2 *)((int)local_54 + iVar7 + 2) = uVar15;
          iVar7 = FUN_1018_015e();
          if ((*(int *)((int)local_54 + iVar7) == 0) && (*(int *)((int)local_54 + iVar7 + 2) == 0))
          {
            OUTPUTDEBUGSTRING(0x1018,0x4ea);
          }
          lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
          if (*(int *)((int)piVar5 + (int)lVar11 + 6) == 9) {
            iVar7 = FUN_1018_015e();
            uVar15 = *(undefined2 *)((int)local_54 + iVar7 + 2);
            dVar1 = *(double *)
                     CONCAT22(((undefined2 *)*(undefined2 *)((int)local_54 + iVar7))[1],
                              (double *)*(undefined2 *)*(undefined2 *)((int)local_54 + iVar7));
            iVar7 = FUN_1018_015e();
            XMEM_SETSIZE16(10,0,(undefined2 *)*(undefined2 *)((int)local_54 + iVar7),
                           *(undefined2 *)((int)local_54 + iVar7 + 2));
            iVar7 = FUN_1018_015e();
            uVar15 = *(undefined2 *)((int)local_54 + iVar7 + 2);
            local_c8 = (longdouble *)
                       CONCAT22(((undefined2 *)*(int *)((int)local_54 + iVar7))[1],
                                (longdouble *)*(undefined2 *)*(int *)((int)local_54 + iVar7));
            *local_c8 = (longdouble)dVar1;
          }
        }
        else {
          lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
          uVar15 = *(undefined2 *)((int)piVar5 + (int)lVar11 + 8);
          uVar12 = *(undefined2 *)((int)piVar5 + (int)lVar11 + 10);
          iVar7 = FUN_1018_015e();
          *(undefined2 *)((int)local_54 + iVar7) = uVar15;
          *(undefined2 *)((int)local_54 + iVar7 + 2) = uVar12;
        }
      }
      bVar9 = 0xfffe < local_a8;
      local_a8 = local_a8 + 1;
      local_a6 = local_a6 + (uint)bVar9;
    }
    if ((param_8 == 0) && (param_9 == 0)) {
      uVar15 = 0x1028;
      OUTPUTDEBUGSTRING(0x1018,0x508);
      local_a = (undefined2 *)(*local_14)(0x1030,puVar4,uVar8,0x30c,0x1028,uVar15);
    }
    else if ((param_8 == 1) && (param_9 == 0)) {
      local_a = (undefined2 *)(*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_54[0],local_54[1]);
    }
    else if ((param_8 == 2) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_54[2],local_54[3],local_54[0],
                            local_54[1]);
    }
    else if ((param_8 == 3) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_54[4],local_4a,local_54[2],
                            local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 4) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_48,local_46,local_54[4],local_4a,
                            local_54[2],local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 5) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_44,local_42,local_48,local_46,
                            local_54[4],local_4a,local_54[2],local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 6) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_40,local_3e,local_44,local_42,
                            local_48,local_46,local_54[4],local_4a,local_54[2],local_54[3],
                            local_54[0],local_54[1]);
    }
    else if ((param_8 == 7) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_3c,local_3a,local_40,local_3e,
                            local_44,local_42,local_48,local_46,local_54[4],local_4a,local_54[2],
                            local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 8) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_38,local_36,local_3c,local_3a,
                            local_40,local_3e,local_44,local_42,local_48,local_46,local_54[4],
                            local_4a,local_54[2],local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 9) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_34,local_32,local_38,local_36,
                            local_3c,local_3a,local_40,local_3e,local_44,local_42,local_48,local_46,
                            local_54[4],local_4a,local_54[2],local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 10) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_30,local_2e,local_34,local_32,
                            local_38,local_36,local_3c,local_3a,local_40,local_3e,local_44,local_42,
                            local_48,local_46,local_54[4],local_4a,local_54[2],local_54[3],
                            local_54[0],local_54[1]);
    }
    else if ((param_8 == 0xb) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_2c,local_2a,local_30,local_2e,
                            local_34,local_32,local_38,local_36,local_3c,local_3a,local_40,local_3e,
                            local_44,local_42,local_48,local_46,local_54[4],local_4a,local_54[2],
                            local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 0xc) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_28,local_26,local_2c,local_2a,
                            local_30,local_2e,local_34,local_32,local_38,local_36,local_3c,local_3a,
                            local_40,local_3e,local_44,local_42,local_48,local_46,local_54[4],
                            local_4a,local_54[2],local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 0xd) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_24,local_22,local_28,local_26,
                            local_2c,local_2a,local_30,local_2e,local_34,local_32,local_38,local_36,
                            local_3c,local_3a,local_40,local_3e,local_44,local_42,local_48,local_46,
                            local_54[4],local_4a,local_54[2],local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 0xe) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_20,local_1e,local_24,local_22,
                            local_28,local_26,local_2c,local_2a,local_30,local_2e,local_34,local_32,
                            local_38,local_36,local_3c,local_3a,local_40,local_3e,local_44,local_42,
                            local_48,local_46,local_54[4],local_4a,local_54[2],local_54[3],
                            local_54[0],local_54[1]);
    }
    else if ((param_8 == 0xf) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_1c,local_1a,local_20,local_1e,
                            local_24,local_22,local_28,local_26,local_2c,local_2a,local_30,local_2e,
                            local_34,local_32,local_38,local_36,local_3c,local_3a,local_40,local_3e,
                            local_44,local_42,local_48,local_46,local_54[4],local_4a,local_54[2],
                            local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 0x10) &&
            (local_a = (undefined2 *)CONCAT22(local_a._2_2_,(undefined2 *)local_a), param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_18,local_16,local_1c,local_1a,
                            local_20,local_1e,local_24,local_22,local_28,local_26,local_2c,local_2a,
                            local_30,local_2e,local_34,local_32,local_38,local_36,local_3c,local_3a,
                            local_40,local_3e,local_44,local_42,local_48,local_46,local_54[4],
                            local_4a,local_54[2],local_54[3],local_54[0],local_54[1]);
    }
    local_a6 = 0;
    for (local_a8 = 0; (local_a6 < param_9 || ((local_a6 <= param_9 && (local_a8 < param_8))));
        local_a8 = local_a8 + 1) {
      lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
      if (*(int *)((int)piVar5 + (int)lVar11 + 6) == 10) {
        iVar7 = FUN_1018_015e();
        FUN_1000_0370(*(int *)((int)local_54 + iVar7 + 2));
      }
      else {
        lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
        if (*(int *)((int)piVar5 + (int)lVar11 + 6) != 1) {
          lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
          if (*(int *)((int)piVar5 + (int)lVar11 + 6) != 3) {
            lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
            if (*(int *)((int)piVar5 + (int)lVar11 + 6) != 5) {
              lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
              if (*(int *)((int)piVar5 + (int)lVar11 + 6) != 9) goto LAB_1000_31bd;
            }
          }
        }
        iVar7 = FUN_1018_015e();
        if ((*(int *)((int)local_54 + iVar7) != 0) || (*(int *)((int)local_54 + iVar7 + 2) != 0)) {
          lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
          if (*(int *)((int)piVar5 + (int)lVar11 + 6) == 9) {
            iVar7 = FUN_1018_015e();
            uVar15 = *(undefined2 *)((int)local_54 + iVar7 + 2);
            lVar2 = *(longdouble *)
                     CONCAT22(((undefined2 *)*(undefined2 *)((int)local_54 + iVar7))[1],
                              (longdouble *)*(undefined2 *)*(undefined2 *)((int)local_54 + iVar7));
            lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
            XMEM_SETSIZE16(8,0,(undefined2 *)*(undefined2 *)((int)piVar5 + (int)lVar11 + 8),
                           *(undefined2 *)((int)piVar5 + (int)lVar11 + 10));
            iVar7 = FUN_1018_015e();
            uVar15 = *(undefined2 *)((int)local_54 + iVar7 + 2);
            *(double *)
             CONCAT22(((undefined2 *)*(undefined2 *)((int)local_54 + iVar7))[1],
                      (double *)*(undefined2 *)*(undefined2 *)((int)local_54 + iVar7)) =
                 (double)lVar2;
          }
          iVar7 = FUN_1018_015e();
          FUN_1000_0764((undefined2 *)*(undefined2 *)((int)local_54 + iVar7));
        }
      }
LAB_1000_31bd:
      local_a6 = local_a6 + (uint)(0xfffe < local_a8);
    }
    local_b4 = (int *)CONCAT22(uVar13,piVar5);
    if ((((*local_b4 == 1) || (*local_b4 == 3)) || (*local_b4 == 5)) || (*local_b4 == 9)) {
      FUN_1000_0000();
      puVar3 = local_a;
      if (*local_b4 == 9) {
        lVar2 = *(longdouble *)CONCAT22(((undefined2 *)local_a)[1],(longdouble *)*local_a);
        XMEM_SETSIZE16(8,0,(undefined2 *)local_a,local_a._2_2_);
        local_c8 = (longdouble *)CONCAT22(((undefined2 *)local_a)[1],(double *)*local_a);
        *(double *)local_c8 = (double)lVar2;
        puVar3 = local_a;
      }
      local_a._2_2_ = (undefined2)((ulong)puVar3 >> 0x10);
      local_a._0_2_ = (undefined2 *)puVar3;
      uVar13 = local_a._2_2_;
      puVar6 = (undefined2 *)FUN_1000_08f6((int)(undefined2 *)local_a);
      local_a = puVar3;
      FUN_1000_0764((undefined2 *)local_a);
      local_a = (undefined2 *)CONCAT22(uVar13,puVar6);
    }
    else {
      FUN_1000_0000();
    }
    FUN_1000_0370(local_10);
    FUN_1000_0764(puVar4);
    FUN_1000_0000();
  }
  return local_a;
}



/* ==== thunk_FUN_1000_2f90 @ 1000:2e7a ==== 
 * signature: undefined thunk_FUN_1000_2f90(void)
 * body: 1000:2e7a-1000:2e7c
 * thunk to: FUN_1000_2f90
 */

undefined4 thunk_FUN_1000_2f90(void)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int *piVar7;
  int unaff_BP;
  undefined2 unaff_SS;
  long lVar8;
  
  *(undefined2 *)(unaff_BP + -0xa6) = 0;
  *(undefined2 *)(unaff_BP + -0xa4) = 0;
  while( true ) {
    if ((*(int *)(unaff_BP + 0x16) <= *(int *)(unaff_BP + -0xa4)) &&
       ((*(int *)(unaff_BP + 0x16) < *(int *)(unaff_BP + -0xa4) ||
        (*(uint *)(unaff_BP + 0x14) <= *(uint *)(unaff_BP + -0xa6))))) break;
    lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
    if (*(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 10) {
      iVar4 = FUN_1018_015e();
      FUN_1000_0370(*(int *)(unaff_BP + iVar4 + -0x50));
    }
    else {
      lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
      if ((((*(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 1) ||
           (lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0),
           *(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 3)) ||
          (lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0),
          *(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 5)) ||
         (lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0),
         *(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 9)) {
        iVar4 = FUN_1018_015e();
        piVar7 = (int *)(unaff_BP + -0x52 + iVar4);
        if ((*piVar7 != 0) || (piVar7[1] != 0)) {
          lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
          if (*(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 9) {
            iVar4 = FUN_1018_015e();
            piVar7 = (int *)(unaff_BP + -0x52 + iVar4);
            iVar4 = piVar7[1];
            puVar3 = (undefined2 *)*piVar7;
            uVar6 = puVar3[1];
            *(undefined2 *)(unaff_BP + -0xbe) = *puVar3;
            *(undefined2 *)(unaff_BP + -0xbc) = uVar6;
            *(double *)(unaff_BP + -0xba) = (double)*(longdouble *)*(undefined4 *)(unaff_BP + -0xbe)
            ;
            lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
            iVar4 = *(int *)(unaff_BP + -0xb2) + (int)lVar8;
            XMEM_SETSIZE16(8,0,(undefined2 *)*(undefined2 *)(iVar4 + 2),*(undefined2 *)(iVar4 + 4));
            iVar4 = FUN_1018_015e();
            piVar7 = (int *)(unaff_BP + -0x52 + iVar4);
            iVar4 = piVar7[1];
            puVar3 = (undefined2 *)*piVar7;
            uVar6 = puVar3[1];
            *(undefined2 *)(unaff_BP + -0xc2) = *puVar3;
            *(undefined2 *)(unaff_BP + -0xc0) = uVar6;
            *(undefined8 *)*(undefined4 *)(unaff_BP + -0xc2) = *(undefined8 *)(unaff_BP + -0xba);
          }
          iVar4 = FUN_1018_015e();
          FUN_1000_0764((undefined2 *)*(undefined2 *)(unaff_BP + -0x52 + iVar4));
        }
      }
    }
    puVar1 = (uint *)(unaff_BP + -0xa6);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)(unaff_BP + -0xa4) = *(int *)(unaff_BP + -0xa4) + (uint)(0xfffe < uVar2);
  }
  *(int *)(unaff_BP + -0xb2) = *(int *)(unaff_BP + -0xb2) + -6;
  if (((*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 1) ||
      (*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 3)) ||
     ((*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 5 ||
      (*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 9)))) {
    FUN_1000_0000();
    if (*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 9) {
      uVar6 = ((undefined2 *)*(int *)(unaff_BP + -8))[1];
      *(undefined2 *)(unaff_BP + -0xc2) = *(undefined2 *)*(int *)(unaff_BP + -8);
      *(undefined2 *)(unaff_BP + -0xc0) = uVar6;
      *(double *)(unaff_BP + -0xbe) = (double)*(longdouble *)*(undefined4 *)(unaff_BP + -0xc2);
      XMEM_SETSIZE16(8,0,(undefined2 *)*(undefined2 *)(unaff_BP + -8),*(undefined2 *)(unaff_BP + -6)
                    );
      uVar6 = ((undefined2 *)*(int *)(unaff_BP + -8))[1];
      *(undefined2 *)(unaff_BP + -0xc6) = *(undefined2 *)*(int *)(unaff_BP + -8);
      *(undefined2 *)(unaff_BP + -0xc4) = uVar6;
      *(undefined8 *)*(undefined4 *)(unaff_BP + -0xc6) = *(undefined8 *)(unaff_BP + -0xbe);
    }
    uVar6 = *(undefined2 *)(unaff_BP + -6);
    uVar5 = FUN_1000_08f6(*(int *)(unaff_BP + -8));
    *(undefined2 *)(unaff_BP + -0xb6) = uVar5;
    *(undefined2 *)(unaff_BP + -0xb4) = uVar6;
    FUN_1000_0764((undefined2 *)*(undefined2 *)(unaff_BP + -8));
    uVar6 = *(undefined2 *)(unaff_BP + -0xb4);
    *(undefined2 *)(unaff_BP + -8) = *(undefined2 *)(unaff_BP + -0xb6);
    *(undefined2 *)(unaff_BP + -6) = uVar6;
  }
  else {
    FUN_1000_0000();
  }
  FUN_1000_0370(*(int *)(unaff_BP + -0xe));
  FUN_1000_0764((undefined2 *)*(undefined2 *)(unaff_BP + -0xae));
  FUN_1000_0000();
  return CONCAT22(*(undefined2 *)(unaff_BP + -6),*(undefined2 *)(unaff_BP + -8));
}



/* ==== FUN_1000_2e7d @ 1000:2e7d ==== 
 * signature: undefined FUN_1000_2e7d(void)
 * body: 1000:2e7d-1000:2f8f
 */

undefined4 FUN_1000_2e7d(void)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int in_AX;
  int iVar4;
  undefined2 uVar5;
  int in_DX;
  int *piVar6;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar7;
  long lVar8;
  undefined2 uVar9;
  
  if ((in_AX == 0) && (in_DX == 0)) {
    uVar9 = 0x1028;
    OUTPUTDEBUGSTRING(unaff_CS,0x508);
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))
                      (0x1030,*(undefined2 *)(unaff_BP + -0xae),*(undefined2 *)(unaff_BP + -0xac),
                       *(undefined2 *)(unaff_BP + -0xaa),*(undefined2 *)(unaff_BP + -0xa8),uVar9);
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 1) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 2) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 3) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 4) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 5) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 6) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 7) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 8) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 9) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 10) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 0xb) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 0xc) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 0xd) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 0xe) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 0xf) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  else if ((in_AX == 0x10) && (in_DX == 0)) {
    uVar7 = (*(code *)*(undefined2 *)(unaff_BP + -0x12))();
    *(undefined2 *)(unaff_BP + -8) = (int)uVar7;
    *(undefined2 *)(unaff_BP + -6) = (int)((ulong)uVar7 >> 0x10);
  }
  *(undefined2 *)(unaff_BP + -0xa6) = 0;
  *(undefined2 *)(unaff_BP + -0xa4) = 0;
  while( true ) {
    if ((*(int *)(unaff_BP + 0x16) <= *(int *)(unaff_BP + -0xa4)) &&
       ((*(int *)(unaff_BP + 0x16) < *(int *)(unaff_BP + -0xa4) ||
        (*(uint *)(unaff_BP + 0x14) <= *(uint *)(unaff_BP + -0xa6))))) break;
    lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
    if (*(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 10) {
      iVar4 = FUN_1018_015e();
      FUN_1000_0370(*(int *)(unaff_BP + iVar4 + -0x50));
    }
    else {
      lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
      if ((((*(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 1) ||
           (lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0),
           *(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 3)) ||
          (lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0),
          *(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 5)) ||
         (lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0),
         *(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 9)) {
        iVar4 = FUN_1018_015e();
        piVar6 = (int *)(unaff_BP + -0x52 + iVar4);
        if ((*piVar6 != 0) || (piVar6[1] != 0)) {
          lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
          if (*(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 9) {
            iVar4 = FUN_1018_015e();
            piVar6 = (int *)(unaff_BP + -0x52 + iVar4);
            iVar4 = piVar6[1];
            puVar3 = (undefined2 *)*piVar6;
            uVar9 = puVar3[1];
            *(undefined2 *)(unaff_BP + -0xbe) = *puVar3;
            *(undefined2 *)(unaff_BP + -0xbc) = uVar9;
            *(double *)(unaff_BP + -0xba) = (double)*(longdouble *)*(undefined4 *)(unaff_BP + -0xbe)
            ;
            lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
            iVar4 = *(int *)(unaff_BP + -0xb2) + (int)lVar8;
            XMEM_SETSIZE16(8,0,(undefined2 *)*(undefined2 *)(iVar4 + 2),*(undefined2 *)(iVar4 + 4));
            iVar4 = FUN_1018_015e();
            piVar6 = (int *)(unaff_BP + -0x52 + iVar4);
            iVar4 = piVar6[1];
            puVar3 = (undefined2 *)*piVar6;
            uVar9 = puVar3[1];
            *(undefined2 *)(unaff_BP + -0xc2) = *puVar3;
            *(undefined2 *)(unaff_BP + -0xc0) = uVar9;
            *(undefined8 *)*(undefined4 *)(unaff_BP + -0xc2) = *(undefined8 *)(unaff_BP + -0xba);
          }
          iVar4 = FUN_1018_015e();
          FUN_1000_0764((undefined2 *)*(undefined2 *)(unaff_BP + -0x52 + iVar4));
        }
      }
    }
    puVar1 = (uint *)(unaff_BP + -0xa6);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)(unaff_BP + -0xa4) = *(int *)(unaff_BP + -0xa4) + (uint)(0xfffe < uVar2);
  }
  *(int *)(unaff_BP + -0xb2) = *(int *)(unaff_BP + -0xb2) + -6;
  if (((*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 1) ||
      (*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 3)) ||
     ((*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 5 ||
      (*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 9)))) {
    FUN_1000_0000();
    if (*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 9) {
      uVar9 = ((undefined2 *)*(int *)(unaff_BP + -8))[1];
      *(undefined2 *)(unaff_BP + -0xc2) = *(undefined2 *)*(int *)(unaff_BP + -8);
      *(undefined2 *)(unaff_BP + -0xc0) = uVar9;
      *(double *)(unaff_BP + -0xbe) = (double)*(longdouble *)*(undefined4 *)(unaff_BP + -0xc2);
      XMEM_SETSIZE16(8,0,(undefined2 *)*(undefined2 *)(unaff_BP + -8),*(undefined2 *)(unaff_BP + -6)
                    );
      uVar9 = ((undefined2 *)*(int *)(unaff_BP + -8))[1];
      *(undefined2 *)(unaff_BP + -0xc6) = *(undefined2 *)*(int *)(unaff_BP + -8);
      *(undefined2 *)(unaff_BP + -0xc4) = uVar9;
      *(undefined8 *)*(undefined4 *)(unaff_BP + -0xc6) = *(undefined8 *)(unaff_BP + -0xbe);
    }
    uVar9 = *(undefined2 *)(unaff_BP + -6);
    uVar5 = FUN_1000_08f6(*(int *)(unaff_BP + -8));
    *(undefined2 *)(unaff_BP + -0xb6) = uVar5;
    *(undefined2 *)(unaff_BP + -0xb4) = uVar9;
    FUN_1000_0764((undefined2 *)*(undefined2 *)(unaff_BP + -8));
    uVar9 = *(undefined2 *)(unaff_BP + -0xb4);
    *(undefined2 *)(unaff_BP + -8) = *(undefined2 *)(unaff_BP + -0xb6);
    *(undefined2 *)(unaff_BP + -6) = uVar9;
  }
  else {
    FUN_1000_0000();
  }
  FUN_1000_0370(*(int *)(unaff_BP + -0xe));
  FUN_1000_0764((undefined2 *)*(undefined2 *)(unaff_BP + -0xae));
  FUN_1000_0000();
  return CONCAT22(*(undefined2 *)(unaff_BP + -6),*(undefined2 *)(unaff_BP + -8));
}



/* ==== FUN_1000_2f90 @ 1000:2f90 ==== 
 * signature: undefined FUN_1000_2f90(void)
 * body: 1000:2f90-1000:331b
 */

undefined4 FUN_1000_2f90(void)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int *piVar7;
  int unaff_BP;
  undefined2 unaff_SS;
  long lVar8;
  
  *(undefined2 *)(unaff_BP + -0xa6) = 0;
  *(undefined2 *)(unaff_BP + -0xa4) = 0;
  while( true ) {
    if ((*(int *)(unaff_BP + 0x16) <= *(int *)(unaff_BP + -0xa4)) &&
       ((*(int *)(unaff_BP + 0x16) < *(int *)(unaff_BP + -0xa4) ||
        (*(uint *)(unaff_BP + 0x14) <= *(uint *)(unaff_BP + -0xa6))))) break;
    lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
    if (*(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 10) {
      iVar4 = FUN_1018_015e();
      FUN_1000_0370(*(int *)(unaff_BP + iVar4 + -0x50));
    }
    else {
      lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
      if ((((*(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 1) ||
           (lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0),
           *(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 3)) ||
          (lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0),
          *(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 5)) ||
         (lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0),
         *(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 9)) {
        iVar4 = FUN_1018_015e();
        piVar7 = (int *)(unaff_BP + -0x52 + iVar4);
        if ((*piVar7 != 0) || (piVar7[1] != 0)) {
          lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
          if (*(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 9) {
            iVar4 = FUN_1018_015e();
            piVar7 = (int *)(unaff_BP + -0x52 + iVar4);
            iVar4 = piVar7[1];
            puVar3 = (undefined2 *)*piVar7;
            uVar6 = puVar3[1];
            *(undefined2 *)(unaff_BP + -0xbe) = *puVar3;
            *(undefined2 *)(unaff_BP + -0xbc) = uVar6;
            *(double *)(unaff_BP + -0xba) = (double)*(longdouble *)*(undefined4 *)(unaff_BP + -0xbe)
            ;
            lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
            iVar4 = *(int *)(unaff_BP + -0xb2) + (int)lVar8;
            XMEM_SETSIZE16(8,0,(undefined2 *)*(undefined2 *)(iVar4 + 2),*(undefined2 *)(iVar4 + 4));
            iVar4 = FUN_1018_015e();
            piVar7 = (int *)(unaff_BP + -0x52 + iVar4);
            iVar4 = piVar7[1];
            puVar3 = (undefined2 *)*piVar7;
            uVar6 = puVar3[1];
            *(undefined2 *)(unaff_BP + -0xc2) = *puVar3;
            *(undefined2 *)(unaff_BP + -0xc0) = uVar6;
            *(undefined8 *)*(undefined4 *)(unaff_BP + -0xc2) = *(undefined8 *)(unaff_BP + -0xba);
          }
          iVar4 = FUN_1018_015e();
          FUN_1000_0764((undefined2 *)*(undefined2 *)(unaff_BP + -0x52 + iVar4));
        }
      }
    }
    puVar1 = (uint *)(unaff_BP + -0xa6);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)(unaff_BP + -0xa4) = *(int *)(unaff_BP + -0xa4) + (uint)(0xfffe < uVar2);
  }
  *(int *)(unaff_BP + -0xb2) = *(int *)(unaff_BP + -0xb2) + -6;
  if (((*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 1) ||
      (*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 3)) ||
     ((*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 5 ||
      (*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 9)))) {
    FUN_1000_0000();
    if (*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 9) {
      uVar6 = ((undefined2 *)*(int *)(unaff_BP + -8))[1];
      *(undefined2 *)(unaff_BP + -0xc2) = *(undefined2 *)*(int *)(unaff_BP + -8);
      *(undefined2 *)(unaff_BP + -0xc0) = uVar6;
      *(double *)(unaff_BP + -0xbe) = (double)*(longdouble *)*(undefined4 *)(unaff_BP + -0xc2);
      XMEM_SETSIZE16(8,0,(undefined2 *)*(undefined2 *)(unaff_BP + -8),*(undefined2 *)(unaff_BP + -6)
                    );
      uVar6 = ((undefined2 *)*(int *)(unaff_BP + -8))[1];
      *(undefined2 *)(unaff_BP + -0xc6) = *(undefined2 *)*(int *)(unaff_BP + -8);
      *(undefined2 *)(unaff_BP + -0xc4) = uVar6;
      *(undefined8 *)*(undefined4 *)(unaff_BP + -0xc6) = *(undefined8 *)(unaff_BP + -0xbe);
    }
    uVar6 = *(undefined2 *)(unaff_BP + -6);
    uVar5 = FUN_1000_08f6(*(int *)(unaff_BP + -8));
    *(undefined2 *)(unaff_BP + -0xb6) = uVar5;
    *(undefined2 *)(unaff_BP + -0xb4) = uVar6;
    FUN_1000_0764((undefined2 *)*(undefined2 *)(unaff_BP + -8));
    uVar6 = *(undefined2 *)(unaff_BP + -0xb4);
    *(undefined2 *)(unaff_BP + -8) = *(undefined2 *)(unaff_BP + -0xb6);
    *(undefined2 *)(unaff_BP + -6) = uVar6;
  }
  else {
    FUN_1000_0000();
  }
  FUN_1000_0370(*(int *)(unaff_BP + -0xe));
  FUN_1000_0764((undefined2 *)*(undefined2 *)(unaff_BP + -0xae));
  FUN_1000_0000();
  return CONCAT22(*(undefined2 *)(unaff_BP + -6),*(undefined2 *)(unaff_BP + -8));
}



/* ==== FUN_1008_0028 @ 1008:0028 ==== 
 * signature: undefined __stdcall16near FUN_1008_0028(undefined2 param_1)
 * body: 1008:0028-1008:003d
 */

void FUN_1008_0028(undefined2 param_1)

{
  Ordinal_651(param_1);
  return;
}



/* ==== FUN_1010_0000 @ 1010:0000 ==== 
 * signature: undefined __stdcall16near FUN_1010_0000(undefined2 param_1)
 * body: 1010:0000-1010:0015
 */

void FUN_1010_0000(undefined2 param_1)

{
                    /* Segment:    3
                       Offset:     00004000
                       Length:     00db
                       Min Alloc:  00db
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  Ordinal_651(param_1);
  return;
}



/* ==== FUN_1010_002a @ 1010:002a ==== 
 * signature: undefined __stdcall16near FUN_1010_002a(void)
 * body: 1010:002a-1010:002e
 */

void FUN_1010_002a(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_002f @ 1010:002f ==== 
 * signature: undefined __stdcall16near FUN_1010_002f(void)
 * body: 1010:002f-1010:0033
 */

void FUN_1010_002f(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_0034 @ 1010:0034 ==== 
 * signature: undefined __stdcall16near FUN_1010_0034(void)
 * body: 1010:0034-1010:0038
 */

void FUN_1010_0034(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_0039 @ 1010:0039 ==== 
 * signature: undefined __stdcall16near FUN_1010_0039(void)
 * body: 1010:0039-1010:003d
 */

void FUN_1010_0039(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_003e @ 1010:003e ==== 
 * signature: undefined __stdcall16near FUN_1010_003e(void)
 * body: 1010:003e-1010:0042
 */

void FUN_1010_003e(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_0043 @ 1010:0043 ==== 
 * signature: undefined __stdcall16near FUN_1010_0043(void)
 * body: 1010:0043-1010:0047
 */

void FUN_1010_0043(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_0048 @ 1010:0048 ==== 
 * signature: undefined __stdcall16near FUN_1010_0048(void)
 * body: 1010:0048-1010:004c
 */

void FUN_1010_0048(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_004d @ 1010:004d ==== 
 * signature: undefined __stdcall16near FUN_1010_004d(void)
 * body: 1010:004d-1010:0051
 */

void FUN_1010_004d(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_0052 @ 1010:0052 ==== 
 * signature: undefined __stdcall16near FUN_1010_0052(void)
 * body: 1010:0052-1010:0056
 */

void FUN_1010_0052(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_0057 @ 1010:0057 ==== 
 * signature: undefined __stdcall16near FUN_1010_0057(void)
 * body: 1010:0057-1010:005b
 */

void FUN_1010_0057(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_005c @ 1010:005c ==== 
 * signature: undefined __stdcall16near FUN_1010_005c(void)
 * body: 1010:005c-1010:0060
 */

void FUN_1010_005c(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_0061 @ 1010:0061 ==== 
 * signature: undefined __stdcall16near FUN_1010_0061(void)
 * body: 1010:0061-1010:0065
 */

void FUN_1010_0061(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_0066 @ 1010:0066 ==== 
 * signature: undefined __stdcall16near FUN_1010_0066(void)
 * body: 1010:0066-1010:006a
 */

void FUN_1010_0066(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_006b @ 1010:006b ==== 
 * signature: undefined __stdcall16near FUN_1010_006b(void)
 * body: 1010:006b-1010:006f
 */

void FUN_1010_006b(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_0070 @ 1010:0070 ==== 
 * signature: undefined __stdcall16near FUN_1010_0070(void)
 * body: 1010:0070-1010:0074
 */

void FUN_1010_0070(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_0075 @ 1010:0075 ==== 
 * signature: undefined __stdcall16near FUN_1010_0075(void)
 * body: 1010:0075-1010:0079
 */

void FUN_1010_0075(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_007a @ 1010:007a ==== 
 * signature: undefined __stdcall16near FUN_1010_007a(void)
 * body: 1010:007a-1010:007e
 */

void FUN_1010_007a(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_007f @ 1010:007f ==== 
 * signature: undefined __stdcall16near FUN_1010_007f(void)
 * body: 1010:007f-1010:0083
 */

void FUN_1010_007f(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_0084 @ 1010:0084 ==== 
 * signature: undefined __stdcall16near FUN_1010_0084(void)
 * body: 1010:0084-1010:0088
 */

void FUN_1010_0084(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_0089 @ 1010:0089 ==== 
 * signature: undefined __stdcall16near FUN_1010_0089(void)
 * body: 1010:0089-1010:008d
 */

void FUN_1010_0089(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_008e @ 1010:008e ==== 
 * signature: undefined __stdcall16near FUN_1010_008e(void)
 * body: 1010:008e-1010:0092
 */

void FUN_1010_008e(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_0093 @ 1010:0093 ==== 
 * signature: undefined __stdcall16near FUN_1010_0093(void)
 * body: 1010:0093-1010:0097
 */

void FUN_1010_0093(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_0098 @ 1010:0098 ==== 
 * signature: undefined __stdcall16near FUN_1010_0098(void)
 * body: 1010:0098-1010:009c
 */

void FUN_1010_0098(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_009d @ 1010:009d ==== 
 * signature: undefined __stdcall16near FUN_1010_009d(void)
 * body: 1010:009d-1010:00a1
 */

void FUN_1010_009d(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== FUN_1010_00a2 @ 1010:00a2 ==== 
 * signature: undefined __stdcall16near FUN_1010_00a2(void)
 * body: 1010:00a2-1010:00a6
 */

void FUN_1010_00a2(void)

{
  thunk_FUN_1010_00c8();
  return;
}



/* ==== thunk_FUN_1010_00c8 @ 1010:00a8 ==== 
 * signature: undefined __stdcall16near thunk_FUN_1010_00c8(void)
 * body: 1010:00a8-1010:00a9
 * thunk to: FUN_1010_00c8
 */

void thunk_FUN_1010_00c8(void)

{
  Ordinal_631();
  return;
}



/* ==== FUN_1010_00c8 @ 1010:00c8 ==== 
 * signature: undefined __stdcall16near FUN_1010_00c8(void)
 * body: 1010:00c8-1010:00da
 */

void FUN_1010_00c8(void)

{
  Ordinal_631();
  return;
}



/* ==== entry @ 1018:0054 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1018:0054-1018:00e4
 */

/* WARNING: Removing unreachable block (ram,0x10180099) */

void __cdecl16far entry(void)

{
  code *pcVar1;
  int iVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  DAT_1028_069c = 0x1028;
  uVar3 = unaff_CS;
  DAT_1028_069a = unaff_DI;
  DAT_1028_069e = in_CX;
  DAT_1028_06a0 = in_BX;
  DAT_1028_06a2 = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1030;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  uVar3 = GETVERSION(uVar3);
  DAT_1028_06e8 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1028_06ec = (*pcVar1)();
  DAT_1028_06ea = CONCAT11((char)DAT_1028_06ec,(char)((uint)DAT_1028_06ec >> 8));
  DAT_1028_06ef = 0;
  FUN_1018_020a();
  FUN_1018_0312();
  DAT_1028_06a4 = DAT_1028_06a4 + '\x01';
  FUN_1018_01de();
  return;
}



/* ==== FUN_1018_00e5 @ 1018:00e5 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_00e5(void)
 * body: 1018:00e5-1018:00fc
 */

undefined2 __stdcall16far FUN_1018_00e5(void)

{
  return 1;
}



/* ==== FUN_1018_00fe @ 1018:00fe ==== 
 * signature: undefined2 * __cdecl16far FUN_1018_00fe(undefined2 * param_1, undefined1 param_2, uint param_3)
 * body: 1018:00fe-1018:012a
 */

undefined2 * __cdecl16far FUN_1018_00fe(undefined2 *param_1,undefined1 param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  
  if (param_3 != 0) {
    puVar3 = param_1;
    if (((uint)param_1 & 1) != 0) {
      puVar3 = (undefined2 *)((int)param_1 + 1);
      *(undefined1 *)param_1 = param_2;
      param_3 = param_3 - 1;
    }
    for (uVar2 = param_3 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1 = puVar3;
      puVar3 = puVar3 + 1;
      *puVar1 = CONCAT11(param_2,param_2);
    }
    for (uVar2 = (uint)((param_3 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1 = puVar3;
      puVar3 = (undefined2 *)((int)puVar3 + 1);
      *(undefined1 *)puVar1 = param_2;
    }
  }
  return param_1;
}



/* ==== FUN_1018_012c @ 1018:012c ==== 
 * signature: long __stdcall16far FUN_1018_012c(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1018:012c-1018:015d
 */

long __stdcall16far FUN_1018_012c(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulong)param_1 * (ulong)param_3;
  }
  return CONCAT22((int)((ulong)param_1 * (ulong)param_3 >> 0x10) +
                  param_2 * param_3 + param_1 * param_4,(int)((ulong)param_1 * (ulong)param_3));
}



/* ==== FUN_1018_015e @ 1018:015e ==== 
 * signature: undefined __cdecl16far FUN_1018_015e(void)
 * body: 1018:015e-1018:0168
 */

void __cdecl16far FUN_1018_015e(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1018_016a @ 1018:016a ==== 
 * signature: undefined2 * __cdecl16far FUN_1018_016a(undefined2 * param_1, undefined1 param_2, uint param_3)
 * body: 1018:016a-1018:01b1
 */

undefined2 * __cdecl16far FUN_1018_016a(undefined2 *param_1,undefined1 param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  
  if (param_3 != 0) {
    iVar6 = (int)((ulong)param_1 >> 0x10);
    uVar2 = -(int)(undefined2 *)param_1;
    uVar4 = 0;
    uVar3 = param_3;
    if (uVar2 != 0) {
      uVar3 = (uVar2 - param_3 & -(uint)(uVar2 < param_3)) + param_3;
      uVar4 = param_3 - uVar3;
    }
    puVar5 = (undefined2 *)param_1;
    for (uVar2 = uVar3 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar1 = CONCAT11(param_2,param_2);
    }
    for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar1 = puVar5;
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      *(undefined1 *)puVar1 = param_2;
    }
    if (uVar4 != 0) {
      for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = CONCAT11(param_2,param_2);
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar1 = puVar5;
        puVar5 = (undefined2 *)((int)puVar5 + 1);
        *(undefined1 *)puVar1 = param_2;
      }
    }
  }
  return (undefined2 *)param_1;
}



/* ==== FUN_1018_01de @ 1018:01de ==== 
 * signature: undefined __cdecl16far FUN_1018_01de(void)
 * body: 1018:01de-1018:0209
 */

void __cdecl16far FUN_1018_01de(void)

{
  FUN_1000_001a();
  return;
}



/* ==== FUN_1018_020a @ 1018:020a ==== 
 * signature: undefined __cdecl16far FUN_1018_020a(void)
 * body: 1018:020a-1018:0251;1018:0e94-1018:0edb
 */

void __cdecl16far FUN_1018_020a(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined2 unaff_CS;
  bool bVar4;
  int iVar5;
  undefined2 uVar6;
  
  if (DAT_1028_08e6 != 0) {
    bVar4 = false;
    (*DAT_1028_08e4)();
    if (bVar4) {
      do {
        iVar5 = 2;
        FUN_1018_02ee();
        FUN_1018_0e73();
        piVar2 = FUN_1018_0e3c(iVar5);
        if (piVar2 != (int *)0x0) {
          iVar5 = 9;
          if ((char)*piVar2 == 'M') {
            iVar5 = 0xf;
          }
          piVar2 = (int *)((int)piVar2 + iVar5);
          iVar5 = 0x22;
          piVar3 = piVar2;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            piVar1 = piVar3;
            piVar3 = (int *)((int)piVar3 + 1);
          } while ((char)*piVar1 != '\r');
          *(char *)((int)piVar3 + -1) = '\0';
        }
        uVar6 = 0;
        FATALAPPEXIT(unaff_CS,piVar2,0x1028);
        unaff_CS = 0x1030;
        FATALEXIT(0x1030,0xff,uVar6);
      } while( true );
    }
  }
  FUN_1018_02da();
  FUN_1018_02da();
  FUN_1018_02da();
  return;
}



/* ==== FUN_1018_0252 @ 1018:0252 ==== 
 * signature: undefined2 __cdecl16far FUN_1018_0252(void)
 * body: 1018:0252-1018:0262
 */

undefined2 __cdecl16far FUN_1018_0252(void)

{
  DAT_1028_0715 = 1;
  FUN_1018_02da();
  FUN_1018_02da();
  FUN_1018_02da();
  FUN_1018_02da();
  FUN_1018_0f1a();
  FUN_1018_0f1a();
  return 0x100;
}



/* ==== FUN_1018_0263 @ 1018:0263 ==== 
 * signature: undefined FUN_1018_0263(void)
 * body: 1018:0263-1018:02b0
 */

/* WARNING: Removing unreachable block (ram,0x1018027b) */

undefined2 FUN_1018_0263(void)

{
  DAT_1028_0715 = 1;
  FUN_1018_02da();
  FUN_1018_02da();
  FUN_1018_0f1a();
  FUN_1018_0f1a();
  return 0x101;
}



/* ==== FUN_1018_02da @ 1018:02da ==== 
 * signature: undefined __cdecl16near FUN_1018_02da(void)
 * body: 1018:02da-1018:02ec
 */

void __cdecl16near FUN_1018_02da(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}



/* ==== FUN_1018_02ee @ 1018:02ee ==== 
 * signature: undefined __cdecl16far FUN_1018_02ee(void)
 * body: 1018:02ee-1018:0310
 */

void __cdecl16far FUN_1018_02ee(void)

{
  FUN_1018_0e73();
  FUN_1018_0e73();
  return;
}



/* ==== FUN_1018_0312 @ 1018:0312 ==== 
 * signature: undefined __cdecl16far FUN_1018_0312(void)
 * body: 1018:0312-1018:0388
 */

void __cdecl16far FUN_1018_0312(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  
  uVar9 = GETDOSENVIRONMENT();
  iVar6 = (int)((ulong)uVar9 >> 0x10);
  if ((int)uVar9 != 0) {
    iVar6 = 0;
  }
  iVar7 = 0;
  pcVar8 = (char *)0x0;
  iVar5 = -1;
  if (iVar6 != 0) {
    cVar2 = *(char *)0x0;
    while (cVar2 != '\0') {
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar1 != '\0');
      iVar7 = iVar7 + 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    }
  }
  pcVar3 = (char *)FUN_1018_0edc();
  puVar4 = (undefined2 *)FUN_1018_0edc();
  pcVar8 = (char *)0x0;
  DAT_1028_070c = puVar4;
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar4 = pcVar3;
    puVar4 = puVar4 + 1;
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
      pcVar1 = pcVar3;
      pcVar3 = pcVar3 + 1;
      *pcVar1 = cVar2;
    } while (cVar2 != '\0');
  }
  *puVar4 = 0;
  return;
}



/* ==== FUN_1018_0400 @ 1018:0400 ==== 
 * signature: undefined2 __cdecl16far FUN_1018_0400(char * param_1)
 * body: 1018:0400-1018:040e;1018:0410-1018:042c;1018:042e-1018:0450;1018:0452-1018:0483
 */

undefined2 __cdecl16far FUN_1018_0400(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char *local_8;
  
  uVar4 = 0x1028;
  while( true ) {
    pcVar3 = param_1;
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    if ((*param_1 == '\0') || (*param_1 == '.')) break;
    param_1 = (char *)CONCAT22(uVar5,(char *)param_1 + 1);
  }
  param_1 = (char *)CONCAT22(uVar5,(char *)param_1 + 1);
  if (*pcVar3 != '\0') {
    while( true ) {
      pcVar2 = (char *)param_1;
      if (((*(char *)param_1 == '\0') || (*(char *)param_1 == 'e')) || (*(char *)param_1 == 'E'))
      break;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
    }
    param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + -1);
    local_8 = (char *)CONCAT22(uVar5,pcVar2);
    while( true ) {
      if (*(char *)param_1 != '0') break;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + -1);
    }
    if (*(char *)param_1 == '.') {
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + -1);
    }
    do {
      pcVar3 = local_8;
      local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
      cVar1 = *pcVar3;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
      *param_1 = cVar1;
      uVar4 = CONCAT11((char)((uint)uVar4 >> 8),cVar1);
    } while (cVar1 != '\0');
  }
  return uVar4;
}



/* ==== FUN_1018_0484 @ 1018:0484 ==== 
 * signature: bool __cdecl16far FUN_1018_0484(double * param_1)
 * body: 1018:0484-1018:04b8
 */

bool __cdecl16far FUN_1018_0484(double *param_1)

{
  return DAT_1028_08f8 <= *param_1;
}



/* ==== FUN_1018_04ba @ 1018:04ba ==== 
 * signature: undefined __cdecl16far FUN_1018_04ba(int param_1, float * param_2, byte * param_3)
 * body: 1018:04ba-1018:0503
 */

void __cdecl16far FUN_1018_04ba(int param_1,float *param_2,byte *param_3)

{
  undefined2 *puVar1;
  double *pdVar2;
  float *pfVar3;
  undefined2 uVar4;
  
  if (param_1 == 0) {
    pdVar2 = (double *)FUN_1018_0f1c(param_3);
    *param_2 = (float)*pdVar2;
  }
  else {
    puVar1 = (undefined2 *)FUN_1018_0f1c(param_3);
    uVar4 = (undefined2)((ulong)param_2 >> 0x10);
    pfVar3 = (float *)param_2;
    *(undefined2 *)param_2 = *puVar1;
    *(undefined2 *)((int)pfVar3 + 2) = puVar1[1];
    *(undefined2 *)(pfVar3 + 1) = puVar1[2];
    *(undefined2 *)((int)pfVar3 + 6) = puVar1[3];
  }
  return;
}



/* ==== FUN_1018_0504 @ 1018:0504 ==== 
 * signature: undefined1 * __cdecl16far FUN_1018_0504(undefined2 * param_1, undefined1 * param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1018:0504-1018:0546;1018:0548-1018:0685
 */

undefined1 * __cdecl16far
FUN_1018_0504(undefined2 *param_1,undefined1 *param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 local_a;
  int *local_6;
  
  if (DAT_1028_073c == '\0') {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    puVar2 = (undefined2 *)param_1;
    local_6 = (int *)FUN_1018_1346(*param_1,puVar2[1],puVar2[2],puVar2[3]);
    FUN_1018_0f68((char *)CONCAT22(param_3,param_2 + (uint)(0 < param_4) + (uint)(*local_6 == 0x2d))
                  ,param_4 + 1,(int)local_6);
  }
  else {
    local_6 = DAT_1028_0c60;
    FUN_1018_0980((uint)(0 < param_4),param_2 + (*DAT_1028_0c60 == 0x2d),param_3);
  }
  puVar1 = param_2;
  if (*local_6 == 0x2d) {
    *param_2 = 0x2d;
    puVar1 = param_2 + 1;
  }
  local_a = (char *)CONCAT22(param_3,puVar1);
  if (0 < param_4) {
    *local_a = puVar1[1];
    local_a = (char *)CONCAT22(param_3,puVar1 + 1);
    puVar1[1] = 0x2e;
  }
  puVar1 = (undefined1 *)
           FUN_1018_101c((char *)CONCAT22(local_a._2_2_,
                                          (undefined1 *)local_a +
                                          param_4 + (uint)(DAT_1028_073c == '\0')),
                         (char *)0x10280741);
  local_a = (char *)CONCAT22(local_a._2_2_,puVar1);
  if (param_5 != 0) {
    *local_a = 0x45;
  }
  local_a = (char *)CONCAT22(local_a._2_2_,puVar1 + 1);
  if (*(char *)local_6[3] != '0') {
    iVar3 = local_6[1] + -1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      *local_a = 0x2d;
    }
    local_a = (char *)CONCAT22(local_a._2_2_,puVar1 + 2);
    if (99 < iVar3) {
      *local_a = *local_a + (char)(iVar3 / 100);
      iVar3 = iVar3 % 100;
    }
    local_a = (char *)CONCAT22(local_a._2_2_,puVar1 + 3);
    if (9 < iVar3) {
      *local_a = *local_a + (char)(iVar3 / 10);
      iVar3 = iVar3 % 10;
    }
    local_a = (char *)CONCAT22(local_a._2_2_,puVar1 + 4);
    *local_a = *local_a + (char)iVar3;
  }
  return param_2;
}



/* ==== FUN_1018_0686 @ 1018:0686 ==== 
 * signature: undefined __cdecl16far FUN_1018_0686(undefined2 * param_1, undefined2 param_2, undefined1 * param_3, undefined2 param_4, int param_5, int param_6)
 * body: 1018:0686-1018:06b9
 */

void __cdecl16far
FUN_1018_0686(undefined2 *param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4,
             int param_5,int param_6)

{
  DAT_1028_073c = 1;
  FUN_1018_0504((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_5,param_6);
  DAT_1028_073c = 0;
  return;
}



/* ==== FUN_1018_06ba @ 1018:06ba ==== 
 * signature: char * __cdecl16far FUN_1018_06ba(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4)
 * body: 1018:06ba-1018:06e0;1018:06e2-1018:073c;1018:073e-1018:0808
 */

char * __cdecl16far FUN_1018_06ba(undefined2 *param_1,char *param_2,undefined2 param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined4 local_a;
  int *local_6;
  
  uVar3 = DAT_1028_073e;
  if (DAT_1028_073c == '\0') {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (undefined2 *)param_1;
    local_6 = (int *)FUN_1018_1346(*param_1,puVar4[1],puVar4[2],puVar4[3]);
    FUN_1018_0f68((char *)CONCAT22(param_3,param_2 + (*local_6 == 0x2d)),local_6[1] + param_4,
                  (int)local_6);
  }
  else {
    local_6 = DAT_1028_0c60;
    iVar1 = *DAT_1028_0c60;
    if (param_4 == DAT_1028_073e) {
      param_2[DAT_1028_073e + (iVar1 == 0x2d)] = '0';
      param_2[uVar3 + (iVar1 == 0x2d) + 1] = '\0';
    }
  }
  pcVar2 = param_2;
  if (*local_6 == 0x2d) {
    *param_2 = '-';
    pcVar2 = param_2 + 1;
  }
  local_a = (char *)CONCAT22(param_3,pcVar2);
  if (local_6[1] < 1) {
    FUN_1018_0980(1,pcVar2,param_3);
    pcVar2 = pcVar2 + 1;
    *local_a = '0';
  }
  else {
    pcVar2 = pcVar2 + local_6[1];
  }
  local_a = (char *)CONCAT22(param_3,pcVar2);
  if (0 < (int)param_4) {
    FUN_1018_0980(1,pcVar2,param_3);
    *local_a = '.';
    if (local_6[1] < 0) {
      if (DAT_1028_073c == '\0') {
        uVar3 = -local_6[1];
        if (-param_4 != local_6[1] && (int)param_4 <= (int)uVar3) {
          uVar3 = param_4;
        }
      }
      else {
        uVar3 = -local_6[1];
      }
      FUN_1018_0980(uVar3,pcVar2 + 1,param_3);
      FUN_1018_016a((undefined2 *)CONCAT22(param_3,pcVar2 + 1),0x30,uVar3);
    }
  }
  return param_2;
}



/* ==== FUN_1018_080a @ 1018:080a ==== 
 * signature: undefined __cdecl16far FUN_1018_080a(undefined2 * param_1, undefined2 param_2, char * param_3, undefined2 param_4, uint param_5)
 * body: 1018:080a-1018:083a
 */

void __cdecl16far
FUN_1018_080a(undefined2 *param_1,undefined2 param_2,char *param_3,undefined2 param_4,uint param_5)

{
  DAT_1028_073c = 1;
  FUN_1018_06ba((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_5);
  DAT_1028_073c = 0;
  return;
}



/* ==== FUN_1018_083c @ 1018:083c ==== 
 * signature: undefined __cdecl16far FUN_1018_083c(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4, int param_5)
 * body: 1018:083c-1018:0878;1018:087a-1018:08aa;1018:08ac-1018:0910
 */

void __cdecl16far
FUN_1018_083c(undefined2 *param_1,char *param_2,undefined2 param_3,uint param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 local_8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)param_1;
  DAT_1028_0c60 = (int *)FUN_1018_1346(*param_1,puVar4[1],puVar4[2],puVar4[3]);
  DAT_1028_073e = DAT_1028_0c60[1] + -1;
  local_8 = (char *)CONCAT22(param_3,param_2 + (*DAT_1028_0c60 == 0x2d));
  FUN_1018_0f68((char *)CONCAT22(param_3,param_2 + (*DAT_1028_0c60 == 0x2d)),param_4,
                (int)DAT_1028_0c60);
  iVar3 = DAT_1028_0c60[1] + -1;
  DAT_1028_0740 = DAT_1028_073e < iVar3;
  DAT_1028_073e = iVar3;
  if ((iVar3 < -4) || ((int)param_4 <= iVar3)) {
    FUN_1018_0686(puVar4,uVar5,param_2,param_3,param_4,param_5);
  }
  else {
    if ((bool)DAT_1028_0740) {
      do {
        pcVar2 = local_8;
        uVar6 = (undefined2)((ulong)local_8 >> 0x10);
        pcVar1 = (char *)local_8;
        local_8 = (char *)CONCAT22(uVar6,(char *)local_8 + 1);
      } while (*pcVar2 != '\0');
      pcVar1[-1] = '\0';
    }
    FUN_1018_080a(puVar4,uVar5,param_2,param_3,param_4);
  }
  return;
}



/* ==== FUN_1018_0912 @ 1018:0912 ==== 
 * signature: undefined __cdecl16far FUN_1018_0912(undefined2 * param_1, undefined2 param_2, char * param_3, undefined2 param_4, int param_5, uint param_6, int param_7)
 * body: 1018:0912-1018:0942;1018:0944-1018:097e
 */

void __cdecl16far
FUN_1018_0912(undefined2 *param_1,undefined2 param_2,char *param_3,undefined2 param_4,int param_5,
             uint param_6,int param_7)

{
  if ((param_5 == 0x65) || (param_5 == 0x45)) {
    FUN_1018_0504((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  else if (param_5 == 0x66) {
    FUN_1018_06ba((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6);
  }
  else {
    FUN_1018_083c((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  return;
}



/* ==== FUN_1018_0980 @ 1018:0980 ==== 
 * signature: undefined __stdcall16near FUN_1018_0980(int param_1, char * param_2, undefined2 param_3)
 * body: 1018:0980-1018:09b2
 */

void FUN_1018_0980(int param_1,char *param_2,undefined2 param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_1018_1002((char *)CONCAT22(param_3,param_2));
    FUN_1018_1058((undefined2 *)CONCAT22(param_3,param_2 + param_1),
                  (undefined2 *)CONCAT22(param_3,param_2),uVar1 + 1);
  }
  return;
}



/* ==== FUN_1018_09d8 @ 1018:09d8 ==== 
 * signature: undefined __cdecl16far FUN_1018_09d8(uint * param_1, undefined1 * param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1018:09d8-1018:0a2d
 */

void __cdecl16far
FUN_1018_09d8(uint *param_1,undefined1 *param_2,undefined2 param_3,int param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  int unaff_BP;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_1e [13];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (uint *)param_1;
  uVar1 = param_4 + 1;
  if ((int)uVar1 < 1) {
    uVar1 = 1;
  }
  FUN_1018_1138(local_1e,0,uVar1,*param_1,puVar2[1],puVar2[2],puVar2[3],puVar2[4]);
  FUN_1018_0a2e((int *)CONCAT22(unaff_SS,local_1e),param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_1018_0a2e @ 1018:0a2e ==== 
 * signature: undefined1 * __cdecl16far FUN_1018_0a2e(int * param_1, undefined1 * param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1018:0a2e-1018:0a86;1018:0a88-1018:0abc;1018:0abe-1018:0ada;1018:0adc-1018:0afc;1018:0afe-1018:0b26;1018:0b28-1018:0ba8
 */

undefined1 * __cdecl16far
FUN_1018_0a2e(int *param_1,undefined1 *param_2,undefined2 param_3,int param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  ulong uVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_10;
  int local_e;
  int *local_c;
  undefined4 local_8;
  
  _local_c = (int *)CONCAT22(unaff_SS,(int *)param_1 + 2);
  piVar4 = _local_c;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = param_2;
  if ((char)((int *)param_1)[1] == '-') {
    *param_2 = 0x2d;
    puVar6 = param_2 + 1;
  }
  local_8 = (undefined1 *)CONCAT22(param_3,puVar6);
  if (*(char *)((int)(int *)param_1 + 3) == '\0') {
    *local_8 = 0x30;
    *(char *)((int)(int *)param_1 + 3) = *(char *)((int)(int *)param_1 + 3) + '\x01';
    *param_1 = *param_1 + 1;
  }
  else {
    _local_c = (int *)CONCAT22(unaff_SS,(int *)((int)(int *)param_1 + 5));
    *local_8 = (char)*piVar4;
  }
  local_8 = (undefined1 *)CONCAT22(param_3,puVar6 + 1);
  puVar5 = local_8;
  if (0 < param_4) {
    local_8 = (undefined1 *)CONCAT22(param_3,puVar6 + 2);
    *puVar5 = 0x2e;
    local_10 = *(char *)((int)(int *)param_1 + 3) + -1;
    param_4 = param_4 - local_10;
    for (; puVar5 = local_8, piVar4 = _local_c, local_10 != 0; local_10 = local_10 + -1) {
      uVar3 = (ulong)_local_c >> 0x10;
      _local_c = (int *)CONCAT22((int)uVar3,(int *)((int)local_c + 1));
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar5 = (char)*piVar4;
    }
    while (puVar5 = local_8, param_4 = param_4 + -1, -1 < param_4) {
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar5 = 0x30;
    }
  }
  puVar6 = (undefined1 *)local_8;
  if (param_5 == 0) {
    *local_8 = 0x65;
  }
  else {
    *local_8 = 0x45;
  }
  local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
  local_e = *param_1 + -1;
  if (local_e < 0) {
    local_e = -local_e;
    *local_8 = 0x2d;
  }
  else {
    *local_8 = 0x2b;
  }
  pcVar1 = puVar6 + 2;
  pcVar2 = pcVar1;
  if (999 < local_e) {
    pcVar2 = puVar6 + 3;
    *pcVar1 = (char)(local_e / 1000) + '0';
    local_e = local_e % 1000;
  }
  *pcVar2 = (char)(local_e / 100) + '0';
  pcVar2[1] = (char)((local_e % 100) / 10) + '0';
  pcVar2[2] = (char)((local_e % 100) % 10) + '0';
  pcVar2[3] = '\0';
  return param_2;
}



/* ==== FUN_1018_0baa @ 1018:0baa ==== 
 * signature: undefined __cdecl16far FUN_1018_0baa(uint * param_1, undefined1 * param_2, undefined2 param_3, uint param_4)
 * body: 1018:0baa-1018:0bfa
 */

void __cdecl16far FUN_1018_0baa(uint *param_1,undefined1 *param_2,undefined2 param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  int unaff_BP;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_1e [13];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (uint *)param_1;
  uVar1 = param_4;
  if ((int)param_4 < 0) {
    uVar1 = 0;
  }
  FUN_1018_1138(local_1e,1,uVar1,*param_1,puVar2[1],puVar2[2],puVar2[3],puVar2[4]);
  FUN_1018_0bfc((int *)CONCAT22(unaff_SS,local_1e),param_2,param_3,param_4);
  return;
}



/* ==== FUN_1018_0bfc @ 1018:0bfc ==== 
 * signature: undefined1 * __cdecl16far FUN_1018_0bfc(int * param_1, undefined1 * param_2, undefined2 param_3, int param_4)
 * body: 1018:0bfc-1018:0c5e;1018:0c60-1018:0c90;1018:0c92-1018:0cde;1018:0ce0-1018:0d25
 */

undefined1 * __cdecl16far
FUN_1018_0bfc(int *param_1,undefined1 *param_2,undefined2 param_3,int param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int local_10;
  int local_e;
  int *local_c;
  undefined2 uVar6;
  undefined4 local_8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  local_e = *param_1;
  _local_c = (int *)CONCAT22(unaff_SS,piVar4 + 2);
  puVar3 = param_2;
  if ((char)piVar4[1] == '-') {
    *param_2 = 0x2d;
    puVar3 = param_2 + 1;
  }
  local_8 = (undefined1 *)CONCAT22(param_3,puVar3);
  puVar2 = local_8;
  if (local_e < 1) {
    local_8 = (undefined1 *)CONCAT22(param_3,puVar3 + 1);
    *puVar2 = 0x30;
  }
  else {
    local_10 = (int)*(char *)((int)piVar4 + 3);
    if (local_e < *(char *)((int)piVar4 + 3)) {
      local_10 = local_e;
    }
    local_e = local_e - local_10;
    *(char *)((int)piVar4 + 3) = *(char *)((int)piVar4 + 3) - (char)local_10;
    while (puVar2 = local_8, piVar1 = _local_c, local_10 != 0) {
      uVar6 = (undefined2)((ulong)_local_c >> 0x10);
      _local_c = (int *)CONCAT22(uVar6,(int *)((int)local_c + 1));
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar2 = (char)*piVar1;
      local_10 = local_10 + -1;
    }
    while (puVar2 = local_8, local_e != 0) {
      local_e = local_e + -1;
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar2 = 0x30;
    }
  }
  puVar2 = local_8;
  if (0 < param_4) {
    local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
    *puVar2 = 0x2e;
    param_4 = param_4 - (*(char *)((int)piVar4 + 3) - local_e);
    while (puVar2 = local_8, local_e < 0) {
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar2 = 0x30;
      local_e = local_e + 1;
    }
    local_10 = (int)*(char *)((int)piVar4 + 3);
    while (puVar2 = local_8, piVar1 = _local_c, local_10 != 0) {
      uVar6 = (undefined2)((ulong)_local_c >> 0x10);
      _local_c = (int *)CONCAT22(uVar6,(int *)((int)local_c + 1));
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar2 = (char)*piVar1;
      local_10 = local_10 + -1;
    }
    while (puVar2 = local_8, 0 < param_4) {
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar2 = 0x30;
      param_4 = param_4 + -1;
    }
  }
  *local_8 = 0;
  return param_2;
}



/* ==== FUN_1018_0d26 @ 1018:0d26 ==== 
 * signature: undefined __cdecl16far FUN_1018_0d26(uint * param_1, undefined1 * param_2, undefined2 param_3, uint param_4, int param_5)
 * body: 1018:0d26-1018:0d8a;1018:0d8c-1018:0da5
 */

void __cdecl16far
FUN_1018_0d26(uint *param_1,undefined1 *param_2,undefined2 param_3,uint param_4,int param_5)

{
  uint *puVar1;
  int unaff_BP;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_1e [13];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  if ((int)param_4 < 1) {
    param_4 = 1;
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (uint *)param_1;
  FUN_1018_1138(local_1e,0,param_4,*param_1,puVar1[1],puVar1[2],puVar1[3],puVar1[4]);
  if ((local_1e[0] < -3) || ((int)param_4 < local_1e[0])) {
    FUN_1018_0a2e((int *)CONCAT22(unaff_SS,local_1e),param_2,param_3,param_4 - 1,param_5);
  }
  else {
    FUN_1018_0bfc((int *)CONCAT22(unaff_SS,local_1e),param_2,param_3,param_4 - local_1e[0]);
  }
  return;
}



/* ==== FUN_1018_0da6 @ 1018:0da6 ==== 
 * signature: undefined __cdecl16far FUN_1018_0da6(uint * param_1, undefined2 param_2, undefined1 * param_3, undefined2 param_4, int param_5, uint param_6, int param_7)
 * body: 1018:0da6-1018:0dd6;1018:0dd8-1018:0e18
 */

void __cdecl16far
FUN_1018_0da6(uint *param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4,int param_5,
             uint param_6,int param_7)

{
  if ((param_5 == 0x65) || (param_5 == 0x45)) {
    FUN_1018_09d8((uint *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  else if ((param_5 == 0x66) || (param_5 == 0x46)) {
    FUN_1018_0baa((uint *)CONCAT22(param_2,param_1),param_3,param_4,param_6);
  }
  else {
    FUN_1018_0d26((uint *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  return;
}



/* ==== FUN_1018_0e1a @ 1018:0e1a ==== 
 * signature: undefined __cdecl16far FUN_1018_0e1a(undefined2 param_1, undefined1[10] * param_2, byte * param_3)
 * body: 1018:0e1a-1018:0e3b
 */

void __cdecl16far FUN_1018_0e1a(undefined2 param_1,undefined1 (*param_2) [10],byte *param_3)

{
  undefined1 in_ST0 [10];
  
  FUN_1018_1396(param_3);
  *param_2 = in_ST0;
  return;
}



/* ==== FUN_1018_0e3c @ 1018:0e3c ==== 
 * signature: int * __stdcall16far FUN_1018_0e3c(int param_1)
 * body: 1018:0e3c-1018:0e72
 */

int * __stdcall16far FUN_1018_0e3c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)&DAT_1028_0908;
  do {
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar3;
    if ((*piVar1 == param_1) || (piVar4 = (int *)0x0, *piVar1 == -1)) {
      return piVar4;
    }
    iVar2 = -1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      piVar1 = piVar3;
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}



/* ==== FUN_1018_0e73 @ 1018:0e73 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_0e73(void)
 * body: 1018:0e73-1018:0e89
 */

undefined2 __stdcall16far FUN_1018_0e73(void)

{
  return 0x1028;
}



/* ==== FUN_1018_0edc @ 1018:0edc ==== 
 * signature: undefined __cdecl16near FUN_1018_0edc(void)
 * body: 1018:0edc-1018:0f08
 */

void __cdecl16near FUN_1018_0edc(void)

{
  int *piVar1;
  int *piVar2;
  int in_AX;
  int iVar3;
  int in_CX;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar6 = DAT_1028_0888;
  LOCK();
  DAT_1028_0888 = 0x1000;
  UNLOCK();
  uVar5 = 0x1018;
  iVar3 = FUN_1018_1e9e(in_AX);
  DAT_1028_0888 = uVar6;
  if (iVar3 != 0) {
    return;
  }
  do {
    FUN_1018_02ee();
    FUN_1018_0e73();
    piVar2 = FUN_1018_0e3c(in_CX);
    if (piVar2 != (int *)0x0) {
      iVar3 = 9;
      if ((char)*piVar2 == 'M') {
        iVar3 = 0xf;
      }
      piVar2 = (int *)((int)piVar2 + iVar3);
      iVar3 = 0x22;
      piVar4 = piVar2;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        piVar1 = piVar4;
        piVar4 = (int *)((int)piVar4 + 1);
      } while ((char)*piVar1 != '\r');
      *(char *)((int)piVar4 + -1) = '\0';
    }
    uVar6 = 0;
    FATALAPPEXIT(uVar5,piVar2,0x1028);
    uVar5 = 0x1030;
    FATALEXIT(0x1030,0xff,uVar6);
    in_CX = 2;
  } while( true );
}



/* ==== FUN_1018_0f1a @ 1018:0f1a ==== 
 * signature: undefined __cdecl16near FUN_1018_0f1a(void)
 * body: 1018:0f1a-1018:0f1a
 */

void __cdecl16near FUN_1018_0f1a(void)

{
  return;
}



/* ==== FUN_1018_0f1c @ 1018:0f1c ==== 
 * signature: undefined __cdecl16far FUN_1018_0f1c(byte * param_1)
 * body: 1018:0f1c-1018:0f66
 */

void __cdecl16far FUN_1018_0f1c(byte *param_1)

{
  int iVar1;
  
  while ((*(byte *)((char)*param_1 + 0x749) & 8) != 0) {
    param_1 = param_1 + 1;
  }
  FUN_1018_14f4((char *)param_1);
  iVar1 = FUN_1018_1e3e(param_1);
  DAT_1028_8c82 = *(undefined2 *)(iVar1 + 8);
  DAT_1028_8c84 = *(undefined2 *)(iVar1 + 10);
  DAT_1028_8c86 = *(undefined2 *)(iVar1 + 0xc);
  DAT_1028_8c88 = *(undefined2 *)(iVar1 + 0xe);
  return;
}



/* ==== FUN_1018_0f68 @ 1018:0f68 ==== 
 * signature: undefined __cdecl16far FUN_1018_0f68(char * param_1, int param_2, int param_3)
 * body: 1018:0f68-1018:0f88;1018:0f8a-1018:1000
 */

void __cdecl16far FUN_1018_0f68(char *param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  undefined2 uVar3;
  char *pcVar4;
  undefined2 uVar5;
  undefined4 local_8;
  
  pcVar4 = (char *)*(undefined2 *)(param_3 + 6);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = '0';
  local_8 = (char *)CONCAT22(uVar5,(char *)param_1 + 1);
  for (; pcVar2 = local_8, uVar3 = local_8._2_2_, 0 < param_2; param_2 = param_2 + -1) {
    if (*pcVar4 == '\0') {
      cVar1 = '0';
    }
    else {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    }
    local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
    *pcVar2 = cVar1;
  }
  *local_8 = '\0';
  if ((-1 < param_2) && ('4' < *pcVar4)) {
    while( true ) {
      pcVar4 = (char *)local_8 + -1;
      local_8 = (char *)ZEXT24(pcVar4);
      if (*pcVar4 != '9') break;
      *pcVar4 = '0';
    }
    *pcVar4 = *pcVar4 + '\x01';
  }
  if (*param_1 == '1') {
    *(int *)(param_3 + 2) = *(int *)(param_3 + 2) + 1;
  }
  else {
    FUN_1018_101c(param_1,(char *)CONCAT22(uVar5,(char *)param_1 + 1));
  }
  return;
}



/* ==== FUN_1018_1002 @ 1018:1002 ==== 
 * signature: uint __cdecl16far FUN_1018_1002(char * param_1)
 * body: 1018:1002-1018:101a
 */

uint __cdecl16far FUN_1018_1002(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = (char *)param_1;
  bVar4 = true;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    bVar4 = *pcVar1 == '\0';
  } while (!bVar4);
  uVar2 = ~uVar2;
  if (bVar4) {
    uVar2 = uVar2 - 1;
  }
  return uVar2;
}



/* ==== FUN_1018_101c @ 1018:101c ==== 
 * signature: undefined __cdecl16far FUN_1018_101c(char * param_1, char * param_2)
 * body: 1018:101c-1018:1057
 */

void __cdecl16far FUN_1018_101c(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  bool bVar9;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar5 = (char *)param_2;
  bVar9 = true;
  uVar3 = 0xffff;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    bVar9 = *pcVar1 == '\0';
  } while (!bVar9);
  uVar3 = ~uVar3;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar6 = (char *)param_1;
  if (bVar9) {
    if (((ulong)param_1 & 1) != 0) {
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
      *param_1 = *param_2;
      uVar3 = uVar3 - 1;
    }
  }
  else {
    pcVar6 = pcVar6 + 2;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)param_1 = *(undefined2 *)param_2;
    uVar3 = uVar3 - 1;
  }
  for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 2;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar2 = *pcVar1;
  }
  return;
}



/* ==== FUN_1018_1058 @ 1018:1058 ==== 
 * signature: undefined2 * __cdecl16far FUN_1018_1058(undefined2 * param_1, undefined2 * param_2, uint param_3)
 * body: 1018:1058-1018:1121
 */

undefined2 * __cdecl16far FUN_1018_1058(undefined2 *param_1,undefined2 *param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  
  puVar10 = (undefined2 *)param_1;
  if (param_3 != 0) {
    uVar15 = (uint)((ulong)param_2 >> 0x10);
    puVar8 = (undefined2 *)param_2;
    uVar13 = (uint)((ulong)param_1 >> 0x10);
    lVar16 = FUN_1018_1510((uint)puVar10,uVar13,(uint)puVar8,uVar15);
    if ((lVar16 < 0) || ((uint)((uint)lVar16 < param_3) <= (uint)((ulong)lVar16 >> 0x10))) {
      while( true ) {
        iVar14 = (int)((ulong)param_1 >> 0x10);
        puVar12 = (undefined2 *)param_1;
        iVar6 = (int)((ulong)param_2 >> 0x10);
        puVar8 = (undefined2 *)param_2;
        uVar15 = ~(uint)puVar12;
        uVar15 = ((param_3 - 1) - uVar15 & -(uint)(param_3 - 1 < uVar15)) + uVar15;
        uVar13 = ~(uint)puVar8;
        uVar15 = (uVar15 - uVar13 & -(uint)(uVar15 < uVar13)) + uVar13 + 1;
        param_3 = param_3 - uVar15;
        for (uVar13 = uVar15 >> 1; uVar13 != 0; uVar13 = uVar13 - 1) {
          puVar4 = puVar12;
          puVar12 = puVar12 + 1;
          puVar2 = puVar8;
          puVar8 = puVar8 + 1;
          *puVar4 = *puVar2;
        }
        for (uVar15 = (uint)((uVar15 & 1) != 0); param_1 = (undefined2 *)CONCAT22(iVar14,puVar12),
            uVar15 != 0; uVar15 = uVar15 - 1) {
          puVar4 = puVar12;
          puVar12 = (undefined2 *)((int)puVar12 + 1);
          puVar2 = puVar8;
          puVar8 = (undefined2 *)((int)puVar8 + 1);
          *(undefined1 *)puVar4 = *(undefined1 *)puVar2;
        }
        if (param_3 == 0) break;
        if (puVar8 == (undefined2 *)0x0) {
          iVar6 = iVar6 + 0x6c;
        }
        param_2 = (undefined2 *)CONCAT22(iVar6,puVar8);
        if (puVar12 == (undefined2 *)0x0) {
          param_1 = (undefined2 *)((ulong)(iVar14 + 0x6c) << 0x10);
          param_2 = (undefined2 *)CONCAT22(iVar6,puVar8);
        }
      }
    }
    else {
      uVar7 = param_3 - 1;
      puVar9 = (undefined1 *)((int)puVar8 + uVar7);
      if (CARRY2((uint)puVar8,uVar7)) {
        uVar15 = uVar15 + 0x6c;
      }
      puVar11 = (undefined1 *)((int)puVar10 + uVar7);
      if (CARRY2((uint)puVar10,uVar7)) {
        uVar13 = uVar13 + 0x6c;
      }
      while( true ) {
        puVar5 = puVar9 + ((int)(puVar11 +
                                ((int)(param_3 - 1) - (int)puVar11 &
                                -(uint)((undefined1 *)(param_3 - 1) < puVar11))) - (int)puVar9 &
                          -(uint)(puVar11 + ((int)(param_3 - 1) - (int)puVar11 &
                                            -(uint)((undefined1 *)(param_3 - 1) < puVar11)) < puVar9
                                 )) + 1;
        param_3 = param_3 - (int)puVar5;
        for (; puVar5 != (undefined1 *)0x0; puVar5 = puVar5 + -1) {
          puVar3 = puVar11;
          puVar11 = puVar11 + -1;
          puVar1 = puVar9;
          puVar9 = puVar9 + -1;
          *puVar3 = *puVar1;
        }
        if (param_3 == 0) break;
        if (puVar9 == (undefined1 *)0xffff) {
          uVar15 = uVar15 - 0x6c;
        }
        if (puVar11 == (undefined1 *)0xffff) {
          uVar13 = uVar13 - 0x6c;
        }
      }
    }
  }
  return puVar10;
}



/* ==== FUN_1018_1138 @ 1018:1138 ==== 
 * signature: undefined2 __stdcall16near FUN_1018_1138(int * param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6, uint param_7, uint param_8)
 * body: 1018:1138-1018:1345
 */

undefined2
FUN_1018_1138(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
             uint param_7,uint param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  bool bVar13;
  bool bVar14;
  char cVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  byte *pbVar24;
  uint uVar25;
  byte *pbVar26;
  int iVar27;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar28;
  bool bVar29;
  int local_e;
  byte *local_c;
  
  uVar18 = param_3;
  LOCK();
  param_3 = 0;
  UNLOCK();
  *(undefined1 *)(param_1 + 1) = 0x20;
  if ((param_8 & 0x8000) != 0) {
    param_8 = param_8 & 0x7fff;
    *(undefined1 *)(param_1 + 1) = 0x2d;
  }
  if (param_8 == 0) {
    if (((param_4 == 0 && param_5 == 0) && param_6 == 0) && param_7 == 0) goto LAB_1018_11c4;
  }
  else if (param_8 == 0x7fff) {
    if ((((param_4 != 0 || param_5 != 0) || param_6 != 0) ||
        ((pbVar24 = (byte *)&DAT_1028_0858, param_7 != 0x8000 &&
         ((param_7 != 0xc000 || (pbVar24 = (byte *)&DAT_1028_085e, (char)param_1[1] != '-')))))) &&
       (pbVar24 = (byte *)&DAT_1028_084a, (param_7 & 0x4000) != 0)) {
      pbVar24 = (byte *)&DAT_1028_0851;
    }
    *param_1 = 1;
    pbVar26 = (byte *)((int)param_1 + 3);
    for (iVar27 = *pbVar24 + 1; iVar27 != 0; iVar27 = iVar27 + -1) {
      pbVar1 = pbVar26;
      pbVar26 = pbVar26 + 1;
      pbVar2 = pbVar24;
      pbVar24 = pbVar24 + 1;
      *pbVar1 = *pbVar2;
    }
    return 0;
  }
  lVar12 = (ulong)param_8 * 0x4d10 + (ulong)((param_8 >> 8) * 0x4d);
  uVar20 = (uint)lVar12;
  uVar17 = (param_7 >> 8) * 0x9a;
  iVar27 = ((int)((ulong)lVar12 >> 0x10) + (uint)CARRY2(uVar20,uVar17) + -0x1343) -
           (uint)(uVar20 + uVar17 < 0x12f4);
  FUN_1018_197c(1,-iVar27,(uint *)CONCAT22(unaff_SS,&param_3));
  while (0x3ffe < param_8) {
    iVar27 = iVar27 + 1;
    FUN_1018_1a51((int *)CONCAT22(unaff_CS,(int *)0x112c),(uint *)CONCAT22(unaff_SS,&param_3));
  }
  *param_1 = iVar27;
  if (((param_2 & 1) == 0) || (uVar18 = uVar18 + iVar27, -1 < (int)uVar18)) {
    if (0x15 < uVar18) {
      uVar18 = 0x15;
    }
    local_e = uVar18 + 1;
    bVar19 = 0;
    for (cVar15 = -((char)param_8 + '\x02'); cVar15 != '\0'; cVar15 = cVar15 + -1) {
      uVar17 = param_7 & 1;
      param_7 = param_7 >> 1;
      bVar19 = (byte)(CONCAT11((param_3 & 1) != 0,bVar19) >> 1);
      param_3 = (uint)(CONCAT12((param_4 & 1) != 0,param_3) >> 1);
      param_4 = (uint)(CONCAT12((param_5 & 1) != 0,param_4) >> 1);
      param_5 = (uint)(CONCAT12((param_6 & 1) != 0,param_5) >> 1);
      param_6 = (uint)(CONCAT12(uVar17 != 0,param_6) >> 1);
    }
    LOCK();
    UNLOCK();
    pbVar24 = (byte *)(param_1 + 2);
    do {
      local_c = pbVar24;
      uVar7 = (ulong)CONCAT12((char)bVar19 < '\0',param_3) << 1;
      bVar29 = (uVar7 & 0x10000) != 0;
      uVar8 = (ulong)CONCAT12(bVar29,param_4) << 1;
      bVar28 = (uVar8 & 0x10000) != 0;
      uVar9 = (ulong)CONCAT12(bVar28,param_5) << 1;
      bVar13 = (uVar9 & 0x10000) != 0;
      uVar10 = (ulong)CONCAT12(bVar13,param_6) << 1;
      bVar14 = (uVar10 & 0x10000) != 0;
      uVar11 = (ulong)CONCAT12(bVar14,param_7) << 1;
      uVar20 = (uint)((uVar7 & 0xffff | (ulong)((char)bVar19 < '\0')) << 1) |
               (uint)((char)(bVar19 * '\x02') < '\0');
      uVar25 = (uint)((uVar8 & 0xffff | (ulong)bVar29) << 1) | (uint)((uVar7 & 0x8000) != 0);
      uVar22 = (uint)((uVar9 & 0xffff | (ulong)bVar28) << 1) | (uint)((uVar8 & 0x8000) != 0);
      uVar21 = (uint)((uVar10 & 0xffff | (ulong)bVar13) << 1) | (uint)((uVar9 & 0x8000) != 0);
      uVar23 = (uint)((uVar11 & 0xffff | (ulong)bVar14) << 1) | (uint)((uVar10 & 0x8000) != 0);
      uVar17 = (uint)CARRY1(bVar19 * '\x04',bVar19);
      uVar3 = uVar20 + param_3;
      uVar20 = (uint)(CARRY2(uVar20,param_3) || CARRY2(uVar3,uVar17));
      uVar4 = uVar25 + param_4;
      uVar25 = (uint)(CARRY2(uVar25,param_4) || CARRY2(uVar4,uVar20));
      uVar5 = uVar22 + param_5;
      uVar22 = (uint)(CARRY2(uVar22,param_5) || CARRY2(uVar5,uVar25));
      uVar6 = uVar21 + param_6;
      uVar21 = (uint)(CARRY2(uVar21,param_6) || CARRY2(uVar6,uVar22));
      bVar28 = CARRY2(uVar23,param_7);
      uVar23 = uVar23 + param_7;
      bVar29 = (char)(bVar19 * '\x05') < '\0';
      bVar19 = bVar19 * '\n';
      uVar7 = (ulong)CONCAT12(bVar29,uVar3 + uVar17) << 1;
      param_3 = (uint)uVar7 | (uint)bVar29;
      bVar29 = (uVar7 & 0x10000) != 0;
      uVar7 = (ulong)CONCAT12(bVar29,uVar4 + uVar20) << 1;
      param_4 = (uint)uVar7 | (uint)bVar29;
      bVar29 = (uVar7 & 0x10000) != 0;
      uVar7 = (ulong)CONCAT12(bVar29,uVar5 + uVar25) << 1;
      param_5 = (uint)uVar7 | (uint)bVar29;
      bVar29 = (uVar7 & 0x10000) != 0;
      uVar7 = (ulong)CONCAT12(bVar29,uVar6 + uVar22) << 1;
      param_6 = (uint)uVar7 | (uint)bVar29;
      bVar29 = (uVar7 & 0x10000) != 0;
      uVar7 = (ulong)CONCAT12(bVar29,uVar23 + uVar21) << 1;
      param_7 = (uint)uVar7 | (uint)bVar29;
      bVar16 = (((((uVar11 & 0x10000) != 0) << 1 | (uVar11 & 0x8000) != 0) +
                (bVar28 || CARRY2(uVar23,uVar21))) * '\x02' | (uVar7 & 0x10000) != 0) + 0x30;
      LOCK();
      UNLOCK();
      *local_c = bVar16;
      LOCK();
      UNLOCK();
      local_e = local_e + -1;
      pbVar24 = local_c + 1;
    } while (local_e != 0);
    local_c = local_c + -1;
    bVar29 = bVar16 == 0x35;
    if (0x34 < bVar16) {
      for (; param_1 + 2 <= local_c; local_c = local_c + -1) {
        if (*local_c != 0x39) goto LAB_1018_1317;
        *local_c = 0x30;
      }
      local_c = local_c + 1;
      *local_c = 0x30;
      *param_1 = *param_1 + 1;
LAB_1018_1317:
      *local_c = *local_c + 1;
      *(char *)((int)param_1 + 3) = ((char)local_c - (char)(param_1 + 2)) + '\x01';
      return 1;
    }
    if (uVar18 != 0) {
      do {
        if (uVar18 == 0) break;
        uVar18 = uVar18 - 1;
        pbVar2 = local_c;
        local_c = local_c + -1;
        bVar29 = *pbVar2 == 0x30;
      } while (bVar29);
      if (!bVar29) {
        *(char *)((int)param_1 + 3) = (char)uVar18 + '\x01';
        return 1;
      }
    }
  }
LAB_1018_11c4:
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0x20;
  *(undefined1 *)((int)param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return 1;
}



/* ==== FUN_1018_1346 @ 1018:1346 ==== 
 * signature: undefined2 __cdecl16far FUN_1018_1346(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1018:1346-1018:1395
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1018_1346(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint in_BX;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  
  _DAT_1028_086c = param_1;
  _DAT_1028_086e = param_2;
  DAT_1028_0870 = param_3;
  DAT_1028_0872 = param_4;
  uVar6 = FUN_1018_157e();
  puVar5 = (undefined1 *)&DAT_1028_0874;
  puVar4 = (undefined1 *)&DAT_1028_086d;
  for (iVar3 = (int)DAT_1028_086c; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *puVar5 = 0;
  DAT_1028_0864 = in_BX & 0xff;
  DAT_1028_0866 = (int)((ulong)uVar6 >> 0x10);
  DAT_1028_0868 = (int)uVar6;
  DAT_1028_086a = 0x874;
  return 0x864;
}



/* ==== FUN_1018_1396 @ 1018:1396 ==== 
 * signature: undefined __cdecl16far FUN_1018_1396(byte * param_1)
 * body: 1018:1396-1018:13c7
 */

void __cdecl16far FUN_1018_1396(byte *param_1)

{
  int unaff_BP;
  undefined2 unaff_SS;
  int local_12 [2];
  uint local_e [5];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  FUN_1018_1bd6(1,(byte *)CONCAT22(0x1028,param_1),(int *)CONCAT22(unaff_SS,local_12),
                (uint *)CONCAT22(unaff_SS,local_e));
  return;
}



/* ==== ___EXPORTEDSTUB @ 1018:14e0 ==== 
 * signature: undefined2 __cdecl16far ___EXPORTEDSTUB(void)
 * body: 1018:14e0-1018:14f2
 */

undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



/* ==== FUN_1018_14f4 @ 1018:14f4 ==== 
 * signature: int __cdecl16far FUN_1018_14f4(char * param_1)
 * body: 1018:14f4-1018:150e
 */

int __cdecl16far FUN_1018_14f4(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = param_1;
    param_1 = param_1 + 1;
  } while (*pcVar1 != '\0');
  return ~uVar2 - 1;
}



/* ==== FUN_1018_1510 @ 1018:1510 ==== 
 * signature: undefined4 __stdcall16far FUN_1018_1510(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1018:1510-1018:152f
 */

undefined4 __stdcall16far FUN_1018_1510(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return CONCAT22(((param_2 >> 8) - (param_4 >> 8)) - (uint)(param_1 < param_3),param_1 - param_3);
}



/* ==== FUN_1018_157e @ 1018:157e ==== 
 * signature: undefined4 __cdecl16near FUN_1018_157e(void)
 * body: 1018:1544-1018:16c2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 __cdecl16near FUN_1018_157e(void)

{
  undefined2 *puVar1;
  char *pcVar2;
  double *pdVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  bool bVar13;
  unkbyte10 Var14;
  unkbyte10 Var15;
  char *pcVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined2 *unaff_SI;
  uint uVar27;
  uint uVar28;
  double *pdVar29;
  char *pcVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  undefined2 in_FPUControlWord;
  longdouble lVar34;
  
  pdVar29 = (double *)&DAT_1028_088a;
  for (iVar18 = 4; Var14 = _DAT_1028_088a, iVar18 != 0; iVar18 = iVar18 + -1) {
    pdVar3 = pdVar29;
    pdVar29 = (double *)((int)pdVar29 + 2);
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *(undefined2 *)pdVar3 = *puVar1;
  }
  uVar19 = DAT_1028_088a._6_2_;
                    /* WARNING: Ignoring partial resolution of indirect */
  DAT_1028_088a._7_1_ = DAT_1028_088a._7_1_ & 0x7f;
  Var15 = _DAT_1028_088a;
  DAT_1028_088a = ABS((double)Var14);
  if (((DAT_1028_088a._0_2_ == 0 && DAT_1028_088a._2_2_ == 0) && DAT_1028_088a._4_2_ == 0) &&
      DAT_1028_088a._6_2_ == 0) {
    DAT_1028_0896 = 0x3001;
    _DAT_1028_088a = (longdouble)Var15;
    return 1;
  }
  if ((~uVar19 & 0x7ff0) == 0) {
    _DAT_1028_088a = (longdouble)Var15;
    return 0x10000;
  }
  DAT_1028_08c3 = (undefined1)in_FPUControlWord;
  DAT_1028_08c5._0_1_ = DAT_1028_08c3;
  lVar34 = (longdouble)DAT_1028_088a;
  DAT_1028_088a._7_1_ = (byte)((unkuint10)lVar34 >> 0x38);
  DAT_1028_0892 = (uint)((unkuint10)lVar34 >> 0x40);
  lVar12 = (ulong)DAT_1028_0892 * 0x4d10 + (ulong)((DAT_1028_0892 >> 8) * 0x4d);
  uVar19 = (uint)lVar12;
  iVar18 = ((int)((ulong)lVar12 >> 0x10) + (uint)CARRY2(uVar19,(uint)DAT_1028_088a._7_1_ * 0x9a) +
           -0x1343) - (uint)(uVar19 + (uint)DAT_1028_088a._7_1_ * 0x9a < 0x12f4);
  _DAT_1028_088a = lVar34;
  _DAT_1028_08c3 = in_FPUControlWord;
  FUN_1018_2112();
  DAT_1028_08c1 =
       (uint)(_DAT_1018_1530 < lVar34) << 8 | (uint)(NAN(_DAT_1018_1530) || NAN(lVar34)) << 10 |
       (uint)(_DAT_1018_1530 == lVar34) << 0xe;
  if (_DAT_1018_1530 < lVar34 || (_DAT_1018_1530 == lVar34) != 0) {
    iVar18 = iVar18 + 1;
    lVar34 = _DAT_1018_153a * lVar34;
  }
  DAT_1028_088a._0_2_ = SUB102(lVar34,0);
  DAT_1028_088a._2_2_ = (uint)((unkuint10)lVar34 >> 0x10);
  DAT_1028_088a._4_2_ = (uint)((unkuint10)lVar34 >> 0x20);
  DAT_1028_088a._6_2_ = (uint)((unkuint10)lVar34 >> 0x30);
  DAT_1028_0892 = (uint)((unkuint10)lVar34 >> 0x40);
  bVar31 = false;
  bVar17 = 0;
  for (iVar20 = -(DAT_1028_0892 + 0xc002); iVar20 != 0; iVar20 = iVar20 + -1) {
    uVar19 = DAT_1028_088a._6_2_ & 1;
    DAT_1028_088a._6_2_ = DAT_1028_088a._6_2_ >> 1;
    bVar31 = (bVar17 & 1) != 0;
    bVar17 = (byte)(CONCAT11((DAT_1028_088a._0_2_ & 1) != 0,bVar17) >> 1);
    DAT_1028_088a._0_2_ = (uint)(CONCAT12((DAT_1028_088a._2_2_ & 1) != 0,DAT_1028_088a._0_2_) >> 1);
    DAT_1028_088a._2_2_ = (uint)(CONCAT12((DAT_1028_088a._4_2_ & 1) != 0,DAT_1028_088a._2_2_) >> 1);
    DAT_1028_088a._4_2_ = (uint)(CONCAT12(uVar19 != 0,DAT_1028_088a._4_2_) >> 1);
  }
  uVar27 = DAT_1028_088a._0_2_ + 0x39a + (uint)bVar31;
  uVar19 = (uint)(0xfc65 < DAT_1028_088a._0_2_ || CARRY2(DAT_1028_088a._0_2_ + 0x39a,(uint)bVar31));
  uVar25 = DAT_1028_088a._2_2_ + uVar19;
  uVar19 = (uint)CARRY2(DAT_1028_088a._2_2_,uVar19);
  uVar22 = DAT_1028_088a._4_2_ + uVar19;
  uVar19 = DAT_1028_088a._6_2_ + CARRY2(DAT_1028_088a._4_2_,uVar19);
  iVar20 = 0x10;
  pcVar16 = (char *)((int)(undefined2 *)&DAT_1028_0896 + 1);
  _DAT_1028_088a = lVar34;
  do {
    pcVar30 = pcVar16;
    iVar21 = iVar20;
    bVar32 = (int)((uint)bVar17 << 8) < 0;
    uVar8 = (ulong)CONCAT12(bVar32,uVar27) << 1;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar9 = (ulong)CONCAT12(bVar31,uVar25) << 1;
    bVar33 = (uVar9 & 0x10000) != 0;
    uVar10 = (ulong)CONCAT12(bVar33,uVar22) << 1;
    bVar13 = (uVar10 & 0x10000) != 0;
    uVar11 = (ulong)CONCAT12(bVar13,uVar19) << 1;
    uVar28 = (uint)((uVar8 & 0xffff | (ulong)bVar32) << 1) | (uint)((char)(bVar17 * '\x02') < '\0');
    uVar26 = (uint)((uVar9 & 0xffff | (ulong)bVar31) << 1) | (uint)((uVar8 & 0x8000) != 0);
    uVar23 = (uint)((uVar10 & 0xffff | (ulong)bVar33) << 1) | (uint)((uVar9 & 0x8000) != 0);
    uVar24 = (uint)((uVar11 & 0xffff | (ulong)bVar13) << 1) | (uint)((uVar10 & 0x8000) != 0);
    uVar4 = (uint)CARRY1(bVar17 * '\x04',bVar17);
    uVar5 = uVar28 + uVar27;
    uVar28 = (uint)(CARRY2(uVar28,uVar27) || CARRY2(uVar5,uVar4));
    uVar6 = uVar26 + uVar25;
    uVar26 = (uint)(CARRY2(uVar26,uVar25) || CARRY2(uVar6,uVar28));
    uVar7 = uVar23 + uVar22;
    uVar23 = (uint)(CARRY2(uVar23,uVar22) || CARRY2(uVar7,uVar26));
    bVar33 = CARRY2(uVar24,uVar19);
    uVar24 = uVar24 + uVar19;
    bVar31 = (char)(bVar17 * '\x05') < '\0';
    bVar17 = bVar17 * '\n';
    uVar8 = (ulong)CONCAT12(bVar31,uVar5 + uVar4) << 1;
    uVar27 = (uint)uVar8 | (uint)bVar31;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar8 = (ulong)CONCAT12(bVar31,uVar6 + uVar28) << 1;
    uVar25 = (uint)uVar8 | (uint)bVar31;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar8 = (ulong)CONCAT12(bVar31,uVar7 + uVar26) << 1;
    uVar22 = (uint)uVar8 | (uint)bVar31;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar8 = (ulong)CONCAT12(bVar31,uVar24 + uVar23) << 1;
    uVar19 = (uint)uVar8 | (uint)bVar31;
    *pcVar30 = (((((uVar11 & 0x10000) != 0) << 1 | (uVar11 & 0x8000) != 0) +
                (bVar33 || CARRY2(uVar24,uVar23))) * '\x02' | (uVar8 & 0x10000) != 0) + 0x30;
    iVar20 = iVar21 + -1;
    pcVar16 = pcVar30 + 1;
  } while (iVar20 != 0);
  iVar21 = iVar21 + -2;
  do {
    if (iVar21 == 0) break;
    iVar21 = iVar21 + -1;
    pcVar2 = pcVar30;
    pcVar30 = pcVar30 + -1;
  } while (*pcVar2 == '0');
  DAT_1028_0896 = CONCAT11(DAT_1028_0896._1_1_,(char)iVar21 + '\x12');
  return CONCAT22(iVar18,1);
}



/* ==== FUN_1018_197c @ 1018:197c ==== 
 * signature: undefined __stdcall16near FUN_1018_197c(int param_1, uint param_2, undefined2 * param_3)
 * body: 1018:197c-1018:19e8
 */

void FUN_1018_197c(int param_1,uint param_2,undefined2 *param_3)

{
  uint uVar1;
  undefined2 uVar2;
  unkbyte10 in_ST0;
  uint uStack_e;
  code *local_8;
  
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
    }
    local_8 = (code *)0x1a1a;
    uVar2 = (undefined2)((ulong)param_3 >> 0x10);
    uStack_e = param_2;
    if (param_1 == 0) {
      local_8 = (code *)0x1a10;
      in_ST0 = *(unkbyte10 *)((undefined2 *)param_3 + 1);
    }
    while (uStack_e != 0) {
      uVar1 = uStack_e & 7;
      uStack_e = uStack_e >> 3;
      if (uVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x101819e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*local_8)();
        return;
      }
    }
    if (param_1 == 0) {
      *(unkbyte10 *)((undefined2 *)param_3 + 1) = in_ST0;
      *param_3 = 0;
    }
  }
  return;
}



/* ==== FUN_1018_19e9 @ 1018:19e9 ==== 
 * signature: undefined FUN_1018_19e9(void)
 * body: 1018:19e9-1018:1a19
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void FUN_1018_19e9(uint param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  unkbyte10 in_ST0;
  
  do {
    if (param_1 == 0) {
      if (*(int *)(unaff_BP + 4) == 0) {
        puVar1 = (undefined2 *)*(undefined4 *)(unaff_BP + 8);
        *(unkbyte10 *)((undefined2 *)puVar1 + 1) = in_ST0;
        *puVar1 = 0;
      }
      return;
    }
    uVar2 = param_1 & 7;
    param_1 = param_1 >> 3;
  } while (uVar2 == 0);
                    /* WARNING: Could not recover jumptable at 0x101819e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(unaff_BP + -6))();
  return;
}



/* ==== FUN_1018_1a1a @ 1018:1a1a ==== 
 * signature: undefined FUN_1018_1a1a(void)
 * body: 1018:1a1a-1018:1a4a
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void FUN_1018_1a1a(uint param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  uint *in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  unkbyte10 in_ST0;
  uint uStack_c;
  int iStack_a;
  uint uStack_8;
  uint uStack_6;
  uint uStack_4;
  uint uStack_2;
  
  uStack_2 = in_BX[5];
  uStack_4 = in_BX[4];
  uStack_6 = in_BX[3];
  uStack_8 = in_BX[2];
  uStack_c = *in_BX;
  iStack_a = (in_BX[1] - 1) + (uint)(uStack_c < 0x8000);
  FUN_1018_1a51((int *)CONCAT22(unaff_SS,&uStack_c),
                (uint *)CONCAT22(*(undefined2 *)(unaff_BP + 10),
                                 (uint *)*(undefined2 *)(unaff_BP + 8)));
  do {
    if (param_1 == 0) {
      if (*(int *)(unaff_BP + 4) == 0) {
        puVar1 = (undefined2 *)*(undefined4 *)(unaff_BP + 8);
        *(unkbyte10 *)((undefined2 *)puVar1 + 1) = in_ST0;
        *puVar1 = 0;
      }
      return;
    }
    uVar2 = param_1 & 7;
    param_1 = param_1 >> 3;
  } while (uVar2 == 0);
                    /* WARNING: Could not recover jumptable at 0x101819e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(unaff_BP + -6))();
  return;
}



/* ==== FUN_1018_1a51 @ 1018:1a51 ==== 
 * signature: undefined __stdcall16near FUN_1018_1a51(int * param_1, uint * param_2)
 * body: 1018:1a4b-1018:1bd4
 */

void FUN_1018_1a51(int *param_1,uint *param_2)

{
  uint *puVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  int *piVar14;
  uint *puVar15;
  undefined2 uVar16;
  undefined2 unaff_SS;
  undefined2 uVar17;
  bool bVar18;
  bool bVar19;
  uint local_14;
  uint local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  int local_6;
  uint local_4;
  uint *puVar13;
  
  puVar11 = &local_14;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar1 = puVar11;
    puVar11 = puVar11 + 1;
    *puVar1 = 0;
  }
  uVar17 = (undefined2)((ulong)param_2 >> 0x10);
  puVar11 = (uint *)param_2;
  uVar16 = (undefined2)((ulong)param_1 >> 0x10);
  piVar14 = (int *)param_1;
  local_4 = (puVar11[5] ^ piVar14[5]) & 0x8000;
  uVar4 = puVar11[5] & 0x7fff;
  if (((uVar4 != 0x7fff) && (uVar9 = piVar14[5] & 0x7fff, uVar9 != 0x7fff)) &&
     (uVar7 = uVar4 + uVar9, uVar7 < 0xbffe)) {
    if (((uVar7 < 0x3fc0) ||
        ((uVar4 == 0 &&
         (uVar7 = uVar7 + 1,
         (((*param_2 == 0 && puVar11[1] == 0) && puVar11[2] == 0) && puVar11[3] == 0) &&
         puVar11[4] == 0)))) ||
       ((uVar9 == 0 &&
        (uVar7 = uVar7 + 1,
        (((*param_1 == 0 && piVar14[1] == 0) && piVar14[2] == 0) && piVar14[3] == 0) &&
        piVar14[4] == 0)))) {
      puVar11[5] = 0;
      puVar11[4] = 0;
      puVar11[3] = 0;
      puVar11[2] = 0;
      puVar11[1] = 0;
      *param_2 = 0;
      return;
    }
    puVar11[5] = uVar7 + 0xc002;
    iVar6 = 5;
    puVar10 = &local_14;
    puVar12 = puVar11;
    puVar15 = (uint *)(piVar14 + 4);
    puVar13 = puVar11;
    iVar5 = iVar6;
    do {
      do {
        uVar8 = (uint)((ulong)*puVar15 * (ulong)*puVar12 >> 0x10);
        uVar9 = (uint)((ulong)*puVar15 * (ulong)*puVar12);
        puVar1 = puVar10;
        uVar4 = *puVar1;
        *puVar1 = *puVar1 + uVar9;
        puVar1 = puVar10 + 1;
        uVar9 = (uint)CARRY2(uVar4,uVar9);
        uVar4 = *puVar1;
        uVar7 = *puVar1 + uVar8;
        *puVar1 = uVar7 + uVar9;
        puVar10[2] = puVar10[2] + (uint)(CARRY2(uVar4,uVar8) || CARRY2(uVar7,uVar9));
        iVar6 = iVar6 + -1;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + -1;
      } while (iVar6 != 0);
      puVar10 = puVar10 + 1;
      puVar12 = puVar13 + 1;
      iVar6 = iVar5 + -1;
      puVar15 = (uint *)(piVar14 + 4);
      puVar13 = puVar12;
      iVar5 = iVar6;
    } while (iVar6 != 0);
    if (0 < (int)puVar11[5]) {
      do {
        if ((int)local_a < 0) goto LAB_1018_1b37;
        bVar18 = (int)local_14 < 0;
        local_14 = local_14 << 1;
        uVar2 = (ulong)CONCAT12(bVar18,local_12) << 1;
        local_12 = (uint)uVar2 | (uint)bVar18;
        bVar18 = (uVar2 & 0x10000) != 0;
        uVar2 = (ulong)CONCAT12(bVar18,local_10) << 1;
        local_10 = (uint)uVar2 | (uint)bVar18;
        bVar18 = (uVar2 & 0x10000) != 0;
        uVar2 = (ulong)CONCAT12(bVar18,local_e) << 1;
        local_e = (uint)uVar2 | (uint)bVar18;
        bVar18 = (uVar2 & 0x10000) != 0;
        uVar2 = (ulong)CONCAT12(bVar18,local_c) << 1;
        local_c = (uint)uVar2 | (uint)bVar18;
        local_a = local_a << 1 | (uint)((uVar2 & 0x10000) != 0);
        puVar1 = puVar11 + 5;
        *puVar1 = *puVar1 - 1;
      } while (*puVar1 != 0);
    }
    puVar11[5] = puVar11[5] - 1;
    uVar4 = local_c;
    uVar9 = local_10;
    uVar7 = local_12;
    uVar8 = local_e;
    do {
      uVar3 = local_a & 1;
      local_a = local_a >> 1;
      local_c = (uint)(CONCAT12(uVar3 != 0,uVar4) >> 1);
      local_e = (uint)(CONCAT12((uVar4 & 1) != 0,uVar8) >> 1);
      local_10 = (uint)(CONCAT12((uVar8 & 1) != 0,uVar9) >> 1);
      local_12 = (uint)(CONCAT12((uVar9 & 1) != 0,uVar7) >> 1);
      uVar3 = (uint)(CONCAT12((uVar7 & 1) != 0,local_14) >> 1);
      local_6 = local_6 + (uint)((local_14 & 1) != 0);
      puVar1 = puVar11 + 5;
      *puVar1 = *puVar1 + 1;
      uVar4 = local_c;
      uVar9 = local_10;
      uVar7 = local_12;
      uVar8 = local_e;
      local_14 = uVar3;
    } while (*puVar1 != 0);
    if (local_6 != 0) {
      local_14 = uVar3 | 1;
    }
LAB_1018_1b37:
    if ((0x7fff < local_14) && ((0x8000 < local_14 || ((local_12 & 1) != 0)))) {
      bVar19 = 0xfffe < local_12;
      local_12 = local_12 + 1;
      bVar18 = CARRY2(local_10,(uint)bVar19);
      local_10 = local_10 + bVar19;
      uVar4 = (uint)bVar18;
      bVar18 = CARRY2(local_e,uVar4);
      local_e = local_e + uVar4;
      uVar4 = (uint)bVar18;
      bVar18 = CARRY2(local_c,uVar4);
      local_c = local_c + uVar4;
      uVar4 = (uint)bVar18;
      bVar18 = CARRY2(local_a,uVar4);
      local_a = local_a + uVar4;
      if (bVar18) {
        local_a = 0x8000;
        puVar11[5] = puVar11[5] + 1;
      }
    }
    if (puVar11[5] < 0x7fff) {
      puVar11[4] = local_a;
      puVar11[3] = local_c;
      puVar11[2] = local_e;
      puVar11[1] = local_10;
      *param_2 = local_12;
      puVar11[5] = puVar11[5] | local_4;
      return;
    }
  }
  puVar11[5] = local_4 | 0x7fff;
  puVar11[4] = 0;
  puVar11[3] = 0;
  puVar11[2] = 0;
  puVar11[1] = 0;
  *param_2 = 0;
  return;
}



/* ==== FUN_1018_1bd6 @ 1018:1bd6 ==== 
 * signature: uint __stdcall16near FUN_1018_1bd6(int param_1, byte * param_2, int * param_3, uint * param_4)
 * body: 1018:1bd6-1018:1e3d
 */

uint FUN_1018_1bd6(int param_1,byte *param_2,int *param_3,uint *param_4)

{
  byte *pbVar1;
  uint *puVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  int iVar12;
  bool bVar13;
  byte local_36 [26];
  uint local_1c;
  uint local_1a;
  uint local_18;
  uint local_16;
  byte *local_14;
  int local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  iVar12 = (int)((ulong)param_2 >> 0x10);
  local_14 = (byte *)param_2;
  local_10 = 0;
  local_12 = iVar12;
  local_16 = 0;
  local_1a = 0;
  local_18 = 0;
  local_1c = 0x19;
  pbVar8 = local_36;
  pbVar9 = local_14;
  do {
    do {
      pbVar7 = pbVar9;
      pbVar9 = pbVar7 + 1;
      bVar4 = *pbVar7;
    } while (bVar4 == 0x20);
  } while (((bVar4 == 9) || (bVar4 == 10)) || (bVar4 == 0xd));
  puVar10 = (uint *)param_4;
  uVar11 = (undefined2)((ulong)param_4 >> 0x10);
  if (bVar4 != 0) {
    if (bVar4 == 0x2b) {
LAB_1018_1c25:
      pbVar1 = pbVar9;
      pbVar9 = pbVar7 + 2;
      bVar4 = *pbVar1;
    }
    else if (bVar4 == 0x2d) {
      local_16 = 0x8000;
      goto LAB_1018_1c25;
    }
    if ((0x2f < bVar4) && (bVar4 < 0x3a)) {
      while (bVar4 == 0x30) {
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar4 = *pbVar1;
      }
      if (bVar4 != 0) {
        uVar6 = local_18;
        if (bVar4 != 0x2e) {
          while ((0x2f < bVar4 && (bVar4 < 0x3a))) {
            pbVar1 = pbVar8;
            pbVar8 = pbVar8 + 1;
            *pbVar1 = bVar4 - 0x30;
            local_1c = local_1c + -1;
            uVar6 = local_18;
            if (local_1c == 0) goto LAB_1018_1c73;
            pbVar1 = pbVar9;
            pbVar9 = pbVar9 + 1;
            bVar4 = *pbVar1;
          }
          if (bVar4 == 0x2e) {
            do {
              pbVar1 = pbVar9;
              pbVar9 = pbVar9 + 1;
              bVar4 = *pbVar1;
LAB_1018_1c8d:
              if ((bVar4 < 0x30) || (0x39 < bVar4)) goto LAB_1018_1ca9;
              pbVar1 = pbVar8;
              pbVar8 = pbVar8 + 1;
              *pbVar1 = bVar4 - 0x30;
              local_18 = local_18 - 1;
              local_1c = local_1c + -1;
            } while (local_1c != 0);
            goto LAB_1018_1ca0;
          }
          goto LAB_1018_1ca9;
        }
        do {
          local_18 = uVar6;
          bVar4 = *pbVar9;
LAB_1018_1c52:
          pbVar9 = pbVar9 + 1;
          uVar6 = local_18 - 1;
        } while (bVar4 == 0x30);
        if (bVar4 != 0) goto LAB_1018_1c8d;
      }
      local_14 = pbVar9 + -1;
      goto LAB_1018_1e0b;
    }
    if ((bVar4 == 0x2e) && ((bVar4 = *pbVar9, 0x2f < bVar4 && (bVar4 < 0x3a)))) goto LAB_1018_1c52;
  }
  local_10 = 4;
  goto LAB_1018_1e0b;
  while (uVar6 = local_18 + 1, bVar4 < 0x3a) {
LAB_1018_1c73:
    local_18 = uVar6;
    pbVar1 = pbVar9;
    pbVar9 = pbVar9 + 1;
    bVar4 = *pbVar1;
    if (bVar4 < 0x30) break;
  }
  if (bVar4 == 0x2e) {
LAB_1018_1ca0:
    do {
      pbVar1 = pbVar9;
      pbVar9 = pbVar9 + 1;
      bVar4 = *pbVar1;
      if (bVar4 < 0x30) break;
    } while (bVar4 < 0x3a);
  }
LAB_1018_1ca9:
  local_1c = 0x19 - local_1c;
  local_14 = pbVar9 + -1;
  if ((((bVar4 == 0x45) || (bVar4 == 0x65)) || (bVar4 == 0x44)) || (bVar4 == 100)) {
    pbVar7 = pbVar9 + 1;
    bVar4 = *pbVar9;
    if (bVar4 == 0x2b) {
LAB_1018_1cd8:
      pbVar1 = pbVar7;
      pbVar7 = pbVar9 + 2;
      bVar4 = *pbVar1;
    }
    else if (bVar4 == 0x2d) {
      local_1a = 0xffff;
      goto LAB_1018_1cd8;
    }
    if ((0x2f < bVar4) && (bVar4 < 0x3a)) {
      uVar5 = bVar4 - 0x30;
      uVar6 = uVar5;
      do {
        pbVar1 = pbVar7;
        pbVar7 = pbVar7 + 1;
        bVar4 = *pbVar1;
        if ((bVar4 < 0x30) || (0x39 < bVar4)) goto LAB_1018_1d0f;
        if (0x666 < uVar6) break;
        uVar5 = CONCAT11((char)(uVar5 >> 8),bVar4 - 0x30) + uVar6 * 2;
        uVar6 = uVar6 * 8 + uVar5;
      } while (-1 < (int)uVar6);
      uVar6 = 0x3fff;
      do {
        pbVar1 = pbVar7;
        pbVar7 = pbVar7 + 1;
        if (*pbVar1 < 0x30) break;
      } while (*pbVar1 < 0x3a);
LAB_1018_1d0f:
      local_18 = local_18 + ((uVar6 ^ local_1a) - local_1a);
      local_14 = pbVar7 + -1;
    }
  }
  if (local_1c != 0) {
    *pbVar8 = 0;
    pbVar9 = pbVar8 + -1;
    if (local_1c < 0x19) {
      if (local_18 != 0) goto LAB_1018_1d56;
    }
    else {
      bVar4 = *pbVar9;
      *pbVar9 = 0;
      local_1c = local_1c - 1;
      local_18 = local_18 + 1;
      pbVar9 = pbVar8 + -2;
      if (bVar4 < 5) {
LAB_1018_1d56:
        for (; *pbVar9 == 0; pbVar9 = pbVar9 + -1) {
          local_1c = local_1c - 1;
          local_18 = local_18 + 1;
        }
      }
      else {
        *pbVar9 = *pbVar9 + 1;
      }
    }
    FUN_1018_2150(&local_e,local_1c,(byte *)CONCAT22(unaff_SS,local_36));
    if (local_18 == 0) {
LAB_1018_1d90:
      if ((0x7fff < local_e) && ((0x8000 < local_e || ((local_c & 1) != 0)))) {
        bVar13 = 0xfffe < local_c;
        local_c = local_c + 1;
        bVar3 = CARRY2(local_a,(uint)bVar13);
        local_a = local_a + bVar13;
        uVar6 = (uint)bVar3;
        bVar3 = CARRY2(local_8,uVar6);
        local_8 = local_8 + uVar6;
        uVar6 = (uint)bVar3;
        bVar3 = CARRY2(local_6,uVar6);
        local_6 = local_6 + uVar6;
        if (bVar3) {
          local_6 = local_6 | 0x8000;
          local_4 = local_4 + 1;
        }
      }
      if (local_4 < 0x7fff) {
        if ((local_4 != 0) || (((local_6 != 0 || local_8 != 0) || local_a != 0) || local_c != 0)) {
          puVar10[3] = local_6;
          puVar10[2] = local_8;
          puVar10[1] = local_a;
          *param_4 = local_c;
          puVar10[4] = local_4 | local_16;
          goto LAB_1018_1ded;
        }
LAB_1018_1e17:
        local_10 = local_10 | 1;
        goto LAB_1018_1e0b;
      }
    }
    else if ((int)local_18 < 0x1450) {
      if (-0x1450 < (int)local_18) {
        FUN_1018_197c(param_1,local_18,(uint *)CONCAT22(unaff_SS,&local_e));
        goto LAB_1018_1d90;
      }
      goto LAB_1018_1e17;
    }
    local_10 = local_10 | 2;
    puVar10[4] = local_16 | 0x7fff;
    puVar10[3] = 0x8000;
    puVar10[2] = 0;
    puVar10[1] = 0;
    *param_4 = 0;
    goto LAB_1018_1ded;
  }
LAB_1018_1e0b:
  for (iVar12 = 5; iVar12 != 0; iVar12 = iVar12 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    *puVar2 = 0;
  }
LAB_1018_1ded:
  *param_3 = (int)local_14;
  ((int *)param_3)[1] = local_12;
  return local_10;
}



/* ==== FUN_1018_1e3e @ 1018:1e3e ==== 
 * signature: undefined2 __cdecl16far FUN_1018_1e3e(byte * param_1)
 * body: 1018:1e3e-1018:1e9c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1018_1e3e(byte *param_1)

{
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  int local_8 [2];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  uVar1 = FUN_1018_220a(0,param_1,0x1028,local_8,unaff_SS,(double *)0x10280c6a);
  DAT_1028_0c64 = local_8[0] - (int)param_1;
  DAT_1028_0c63 = 0;
  if ((uVar1 & 4) != 0) {
    DAT_1028_0c63 = 2;
  }
  if ((uVar1 & 1) != 0) {
    DAT_1028_0c63 = DAT_1028_0c63 | 1;
  }
  DAT_1028_0c62 = (uVar1 & 2) != 0;
  return 0xc62;
}



/* ==== FUN_1018_1e9e @ 1018:1e9e ==== 
 * signature: int __cdecl16far FUN_1018_1e9e(int param_1)
 * body: 1018:1e9e-1018:1ef8
 */

int __cdecl16far FUN_1018_1e9e(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_BP;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  iVar3 = unaff_BP + 1;
  uVar6 = 0x1028;
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    uVar5 = 0xffff;
    LOCKSEGMENT(unaff_CS,0xffff);
    uVar4 = 0x20;
    iVar1 = LOCALALLOC(0x1030,param_1);
    unaff_CS = 0x1030;
    UNLOCKSEGMENT(0x1030,0xffff,uVar4,uVar5,iVar1,uVar6,iVar3);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (DAT_1028_08d6 == 0 && DAT_1028_08d4 == (code *)0x0) break;
    iVar2 = (*DAT_1028_08d4)(0x1030,param_1);
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  return 0;
}



/* ==== FUN_1018_2112 @ 1018:2112 ==== 
 * signature: undefined __cdecl16near FUN_1018_2112(void)
 * body: 1018:2112-1018:214e
 */

void __cdecl16near FUN_1018_2112(void)

{
  uint unaff_DI;
  uint uStack_2;
  
  uStack_2 = unaff_DI;
  if ((int)unaff_DI < 0) {
    uStack_2 = -unaff_DI;
  }
  for (; uStack_2 != 0; uStack_2 = uStack_2 >> 3) {
  }
  return;
}



/* ==== FUN_1018_2150 @ 1018:2150 ==== 
 * signature: uint * __stdcall16near FUN_1018_2150(uint * param_1, int param_2, byte * param_3)
 * body: 1018:2150-1018:21fd
 */

uint * FUN_1018_2150(uint *param_1,int param_2,byte *param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar9;
  uint uVar8;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  undefined2 unaff_SS;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  undefined4 uVar18;
  int local_e;
  
  local_e = param_2;
  pbVar12 = (byte *)param_3;
  uVar3 = 0;
  uVar14 = 0;
  uVar10 = 0;
  uVar5 = 0;
  uVar8 = (uint)*param_3;
  while( true ) {
    pbVar12 = pbVar12 + 1;
    local_e = local_e + -1;
    if (local_e == 0) break;
    uVar13 = uVar5;
    uVar6 = uVar10;
    FUN_1018_21fe();
    uVar18 = FUN_1018_21fe();
    uVar8 = (uint)CARRY2((uint)((ulong)uVar18 >> 0x10),uVar8);
    uVar4 = uVar13 + uVar5 + uVar8;
    uVar13 = (uint)(CARRY2(uVar13,uVar5) || CARRY2(uVar13 + uVar5,uVar8));
    bVar17 = CARRY2(uVar6,uVar10);
    uVar6 = uVar6 + uVar10;
    uVar11 = uVar6 + uVar13;
    bVar15 = CARRY2((uint)uVar18,uVar3);
    uVar1 = (uint)uVar18 + uVar3;
    uVar18 = FUN_1018_21fe();
    bVar7 = (byte)((ulong)uVar18 >> 0x10);
    bVar16 = CARRY1(bVar7,*pbVar12);
    bVar9 = (byte)((ulong)uVar18 >> 0x18);
    uVar8 = CONCAT11(bVar9 + bVar16,bVar7 + *pbVar12);
    uVar10 = (uint)CARRY1(bVar9,bVar16);
    uVar5 = uVar4 + uVar10;
    uVar3 = (uint)CARRY2(uVar4,uVar10);
    uVar10 = uVar11 + uVar3;
    uVar4 = (uint)CARRY2(uVar11,uVar3);
    uVar3 = (uint)uVar18 + uVar4;
    uVar14 = uVar14 * 2 + (uint)(bVar15 || CARRY2(uVar1,(uint)(bVar17 || CARRY2(uVar6,uVar13)))) +
             (uint)CARRY2((uint)uVar18,uVar4);
  }
  uVar13 = 0x404e;
  while (uVar6 = uVar5, uVar4 = uVar3, uVar14 == 0) {
    uVar13 = uVar13 - 0x10;
    uVar3 = uVar10;
    uVar5 = uVar8;
    uVar8 = 0;
    uVar10 = uVar6;
    uVar14 = uVar4;
  }
  for (; -1 < (int)uVar14; uVar14 = uVar14 << 1 | (uint)((uVar2 & 0x10000) != 0)) {
    bVar17 = (int)uVar8 < 0;
    uVar8 = uVar8 << 1;
    uVar2 = (ulong)CONCAT12(bVar17,uVar6) << 1;
    uVar6 = (uint)uVar2 | (uint)bVar17;
    bVar17 = (uVar2 & 0x10000) != 0;
    uVar2 = (ulong)CONCAT12(bVar17,uVar10) << 1;
    uVar10 = (uint)uVar2 | (uint)bVar17;
    bVar17 = (uVar2 & 0x10000) != 0;
    uVar2 = (ulong)CONCAT12(bVar17,uVar4) << 1;
    uVar4 = (uint)uVar2 | (uint)bVar17;
    uVar13 = uVar13 - 1;
  }
  param_1[5] = uVar13;
  param_1[4] = uVar14;
  param_1[3] = uVar4;
  param_1[2] = uVar10;
  param_1[1] = uVar6;
  *param_1 = uVar8;
  return param_1;
}



/* ==== FUN_1018_21fe @ 1018:21fe ==== 
 * signature: undefined4 __cdecl16near FUN_1018_21fe(void)
 * body: 1018:21fe-1018:2208
 */

undefined4 __cdecl16near FUN_1018_21fe(void)

{
  int in_AX;
  int in_DX;
  uint in_BX;
  
  return CONCAT22(in_DX << 1,in_AX << 1 | (uint)((in_BX & 0x8000) != 0));
}



/* ==== FUN_1018_220a @ 1018:220a ==== 
 * signature: uint __stdcall16near FUN_1018_220a(int param_1, byte * param_2, undefined2 param_3, int * param_4, undefined2 param_5, double * param_6)
 * body: 1018:220a-1018:2271
 */

/* WARNING: Removing unreachable block (ram,0x10182260) */
/* WARNING: Removing unreachable block (ram,0x10182269) */

uint FUN_1018_220a(int param_1,byte *param_2,undefined2 param_3,int *param_4,undefined2 param_5,
                  double *param_6)

{
  uint uVar1;
  undefined2 unaff_SS;
  longdouble local_c;
  
  uVar1 = FUN_1018_1bd6(param_1,(byte *)CONCAT22(param_3,param_2),(int *)CONCAT22(param_5,param_4),
                        (uint *)CONCAT22(unaff_SS,&local_c));
  *param_6 = (double)local_c;
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== WEP @ 1020:0000 ==== 
 * signature: undefined2 __stdcall16far WEP(void)
 * body: 1020:0000-1020:003b
 */

/* WARNING: Removing unreachable block (ram,0x10200016) */
/* WARNING: Removing unreachable block (ram,0x1020001d) */

undefined2 __stdcall16far WEP(void)

{
                    /* Segment:    5
                       Offset:     00006800
                       Length:     0054
                       Min Alloc:  0054
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  return 1;
}



/* ==== FUN_1020_003c @ 1020:003c ==== 
 * signature: undefined2 __stdcall16far FUN_1020_003c(void)
 * body: 1020:003c-1020:0053
 */

undefined2 __stdcall16far FUN_1020_003c(void)

{
  return 1;
}



/* ==== KERNEL::FATALEXIT @ 1030:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 1030:0000-1030:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 1030:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 1030:0004-1030:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALINIT @ 1030:0008 ==== 
 * signature: undefined LOCALINIT(void)
 * body: 1030:0008-1030:000b
 * thunk to: KERNEL::LOCALINIT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALINIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALALLOC @ 1030:000c ==== 
 * signature: undefined LOCALALLOC(void)
 * body: 1030:000c-1030:000f
 * thunk to: KERNEL::LOCALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALREALLOC @ 1030:0010 ==== 
 * signature: undefined LOCALREALLOC(void)
 * body: 1030:0010-1030:0013
 * thunk to: KERNEL::LOCALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALFREE @ 1030:0014 ==== 
 * signature: undefined LOCALFREE(void)
 * body: 1030:0014-1030:0017
 * thunk to: KERNEL::LOCALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALSIZE @ 1030:0018 ==== 
 * signature: undefined LOCALSIZE(void)
 * body: 1030:0018-1030:001b
 * thunk to: KERNEL::LOCALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALALLOC @ 1030:001c ==== 
 * signature: undefined GLOBALALLOC(void)
 * body: 1030:001c-1030:001f
 * thunk to: KERNEL::GLOBALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1030:0020 ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1030:0020-1030:0023
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFREE @ 1030:0024 ==== 
 * signature: undefined GLOBALFREE(void)
 * body: 1030:0024-1030:0027
 * thunk to: KERNEL::GLOBALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLOCK @ 1030:0028 ==== 
 * signature: undefined GLOBALLOCK(void)
 * body: 1030:0028-1030:002b
 * thunk to: KERNEL::GLOBALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 1030:002c ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 1030:002c-1030:002f
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 1030:0030 ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 1030:0030-1030:0033
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 1030:0034 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 1030:0034-1030:0037
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::UNLOCKSEGMENT @ 1030:0038 ==== 
 * signature: undefined UNLOCKSEGMENT(void)
 * body: 1030:0038-1030:003b
 * thunk to: KERNEL::UNLOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void UNLOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEUSAGE @ 1030:003c ==== 
 * signature: undefined GETMODULEUSAGE(void)
 * body: 1030:003c-1030:003f
 * thunk to: KERNEL::GETMODULEUSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROCADDRESS @ 1030:0040 ==== 
 * signature: undefined GETPROCADDRESS(void)
 * body: 1030:0040-1030:0043
 * thunk to: KERNEL::GETPROCADDRESS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROCADDRESS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FINDRESOURCE @ 1030:0044 ==== 
 * signature: undefined FINDRESOURCE(void)
 * body: 1030:0044-1030:0047
 * thunk to: KERNEL::FINDRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FINDRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADRESOURCE @ 1030:0048 ==== 
 * signature: undefined LOADRESOURCE(void)
 * body: 1030:0048-1030:004b
 * thunk to: KERNEL::LOADRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKRESOURCE @ 1030:004c ==== 
 * signature: undefined LOCKRESOURCE(void)
 * body: 1030:004c-1030:004f
 * thunk to: KERNEL::LOCKRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREERESOURCE @ 1030:0050 ==== 
 * signature: undefined FREERESOURCE(void)
 * body: 1030:0050-1030:0053
 * thunk to: KERNEL::FREERESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FREERESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SIZEOFRESOURCE @ 1030:0054 ==== 
 * signature: undefined SIZEOFRESOURCE(void)
 * body: 1030:0054-1030:0057
 * thunk to: KERNEL::SIZEOFRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void SIZEOFRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 1030:0058 ==== 
 * signature: undefined INITTASK(void)
 * body: 1030:0058-1030:005b
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADLIBRARY @ 1030:005c ==== 
 * signature: undefined LOADLIBRARY(void)
 * body: 1030:005c-1030:005f
 * thunk to: KERNEL::LOADLIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADLIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREELIBRARY @ 1030:0060 ==== 
 * signature: undefined FREELIBRARY(void)
 * body: 1030:0060-1030:0063
 * thunk to: KERNEL::FREELIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void FREELIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 1030:0064 ==== 
 * signature: undefined DOS3CALL(void)
 * body: 1030:0064-1030:0067
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHSHIFT @ 1030:0068 ==== 
 * signature: undefined __AHSHIFT(void)
 * body: 1030:0068-1030:006b
 * thunk to: KERNEL::__AHSHIFT
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHSHIFT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHINCR @ 1030:006c ==== 
 * signature: undefined __AHINCR(void)
 * body: 1030:006c-1030:006f
 * thunk to: KERNEL::__AHINCR
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHINCR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::OUTPUTDEBUGSTRING @ 1030:0070 ==== 
 * signature: undefined OUTPUTDEBUGSTRING(void)
 * body: 1030:0070-1030:0073
 * thunk to: KERNEL::OUTPUTDEBUGSTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void OUTPUTDEBUGSTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 1030:0074 ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 1030:0074-1030:0077
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 1030:0078 ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 1030:0078-1030:007b
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ALLOCSELECTOR @ 1030:007c ==== 
 * signature: undefined ALLOCSELECTOR(void)
 * body: 1030:007c-1030:007f
 * thunk to: KERNEL::ALLOCSELECTOR
 */

/* WARNING: Control flow encountered bad instruction data */

void ALLOCSELECTOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREESELECTOR @ 1030:0080 ==== 
 * signature: undefined FREESELECTOR(void)
 * body: 1030:0080-1030:0083
 * thunk to: KERNEL::FREESELECTOR
 */

/* WARNING: Control flow encountered bad instruction data */

void FREESELECTOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 1030:0084 ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 1030:0084-1030:0087
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETSELECTORBASE @ 1030:0088 ==== 
 * signature: undefined GETSELECTORBASE(void)
 * body: 1030:0088-1030:008b
 * thunk to: KERNEL::GETSELECTORBASE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSELECTORBASE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETSELECTORBASE @ 1030:008c ==== 
 * signature: undefined SETSELECTORBASE(void)
 * body: 1030:008c-1030:008f
 * thunk to: KERNEL::SETSELECTORBASE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSELECTORBASE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETSELECTORLIMIT @ 1030:0090 ==== 
 * signature: undefined GETSELECTORLIMIT(void)
 * body: 1030:0090-1030:0093
 * thunk to: KERNEL::GETSELECTORLIMIT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSELECTORLIMIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETSELECTORLIMIT @ 1030:0094 ==== 
 * signature: undefined SETSELECTORLIMIT(void)
 * body: 1030:0094-1030:0097
 * thunk to: KERNEL::SETSELECTORLIMIT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSELECTORLIMIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFIX @ 1030:0098 ==== 
 * signature: undefined GLOBALFIX(void)
 * body: 1030:0098-1030:009b
 * thunk to: KERNEL::GLOBALFIX
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFIX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNFIX @ 1030:009c ==== 
 * signature: undefined GLOBALUNFIX(void)
 * body: 1030:009c-1030:009f
 * thunk to: KERNEL::GLOBALUNFIX
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNFIX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_631 @ 1030:00a0 ==== 
 * signature: undefined Ordinal_631(void)
 * body: 1030:00a0-1030:00a3
 * thunk to: KERNEL::Ordinal_631
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_631(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_651 @ 1030:00a4 ==== 
 * signature: undefined Ordinal_651(void)
 * body: 1030:00a4-1030:00a7
 * thunk to: KERNEL::Ordinal_651
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_651(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::_WSPRINTF @ 1030:00a8 ==== 
 * signature: undefined _WSPRINTF(void)
 * body: 1030:00a8-1030:00ab
 * thunk to: USER::_WSPRINTF
 */

/* WARNING: Control flow encountered bad instruction data */

void _WSPRINTF(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== WIN87EM::__FPMATH @ 1030:00ac ==== 
 * signature: undefined __FPMATH(void)
 * body: 1030:00ac-1030:00af
 * thunk to: WIN87EM::__FPMATH
 */

/* WARNING: Control flow encountered bad instruction data */

void __FPMATH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


