
/* ==== FUN_1001c86a @ 1001c86a ==== 
 * signature: int * __cdecl FUN_1001c86a(int param_1, int param_2)
 * body: 1001c86a-1001c8fd;1001c90c-1001c986;1001c995-1001c9a6
 */

int * __cdecl FUN_1001c86a(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *_Size;
  int *local_24;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001e838;
  pcStack_10 = FUN_1001aca0;
  local_14 = ExceptionList;
  puVar2 = (uint *)(param_1 * param_2);
  puVar3 = puVar2;
  ExceptionList = &local_14;
  if (puVar2 < (uint *)0xffffffe1) {
    if (puVar2 == (uint *)0x0) {
      puVar3 = (uint *)0x1;
    }
    puVar3 = (uint *)((int)puVar3 + 0xfU & 0xfffffff0);
    ExceptionList = &local_14;
  }
  do {
    local_24 = (int *)0x0;
    if (puVar3 < (uint *)0xffffffe1) {
      if (DAT_10025c0c == 3) {
        if (puVar2 <= DAT_10025c04) {
          FUN_1001944e(9);
          local_8 = 0;
          local_24 = FUN_10019d2d(puVar2);
          local_8 = 0xffffffff;
          FUN_1001c903();
          _Size = puVar2;
          if (local_24 == (int *)0x0) goto LAB_1001c957;
LAB_1001c946:
          _memset(local_24,0,(size_t)_Size);
        }
LAB_1001c952:
        if (local_24 != (int *)0x0) {
          ExceptionList = local_14;
          return local_24;
        }
      }
      else {
        if ((DAT_10025c0c != 2) || (DAT_1002447c < puVar3)) goto LAB_1001c952;
        FUN_1001944e(9);
        local_8 = 1;
        local_24 = FUN_1001a7d0((uint)puVar3 >> 4);
        local_8 = 0xffffffff;
        FUN_1001c98c();
        _Size = puVar3;
        if (local_24 != (int *)0x0) goto LAB_1001c946;
      }
LAB_1001c957:
      local_24 = HeapAlloc(DAT_10025c08,8,(SIZE_T)puVar3);
    }
    if (local_24 != (int *)0x0) {
      ExceptionList = local_14;
      return local_24;
    }
    if (DAT_10024c74 == 0) {
      ExceptionList = local_14;
      return (int *)0x0;
    }
    iVar1 = FUN_1001b121(puVar3);
    if (iVar1 == 0) {
      ExceptionList = local_14;
      return (int *)0x0;
    }
  } while( true );
}


