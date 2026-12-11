
/* ==== FUN_0051e9ba @ 0051e9ba ==== 
 * signature: undefined1 * __stdcall FUN_0051e9ba(void)
 * body: 0051e9ba-0051ebc4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0051e9ba(void)

{
  ushort *puVar1;
  int *piVar2;
  HGLOBAL hMem;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  HWND hWnd;
  char *lpText;
  UINT uType;
  
  hMem = GlobalAlloc(0x2042,0x17ea);
  puVar3 = GlobalLock(hMem);
  if (puVar3 != (undefined1 *)0x0) {
    FUN_005207b4(puVar3,0x17ea);
    FID_conflict__memcpy(puVar3 + 0x175c,&DAT_0052af58,0x42);
    FID_conflict__memcpy(puVar3 + 0x179e,&DAT_0052afa0,0x24);
    FUN_0051fa11((int)puVar3);
    FUN_0051fc75((int)puVar3);
    FUN_0051e1ec((int)puVar3);
    DAT_00536d90 = CoInitialize((LPVOID)0x0);
    if (DAT_00536d90 < 0) {
      uType = 0x2040;
      lpText = s_Failed_to_load_COM_libraries_0052c0b8;
      hWnd = (HWND)0x0;
    }
    else {
      puVar1 = (ushort *)(puVar3 + 0x97a);
      DAT_0052bfdc = (uint)*puVar1;
      DAT_00536d98 = FUN_0050e1c0((uint)*puVar1 * 0xf2);
      iVar4 = 0;
      if (*puVar1 != 0) {
        iVar5 = 0;
        do {
          iVar4 = iVar4 + 1;
          *(undefined4 *)((int)DAT_00536d98 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar4 < (int)(uint)*puVar1);
      }
      piVar2 = (int *)(puVar3 + 0x1742);
      bVar6 = DAT_00538554 == 0;
      *piVar2 = DAT_00538554;
      if (bVar6) {
        MessageBoxA((HWND)0x0,s_Failed_to_create_RSX_object___ru_0052c0e0,s_Error_0052c0d8,0x2000);
      }
      ShowWindow((HWND)*piVar2,5);
      _DAT_00536d94 =
           CoCreateInstance((IID *)&DAT_00526960,(LPUNKNOWN)0x0,1,(IID *)&DAT_00526970,&DAT_00536db4
                           );
      if ((-1 < _DAT_00536d94) && (DAT_00536db4 != (int *)0x0)) {
        (**(code **)(*DAT_00536db4 + 0x24))();
        DAT_00536d88 = *piVar2;
        DAT_00536d80 = 0x10;
        DAT_00536d84 = 0;
        DAT_00536d8c = 0;
        iVar4 = (**(code **)(*DAT_00536db4 + 0x10))(DAT_00536db4,&DAT_00536d80,&DAT_0052bfd8,0);
        if (iVar4 < 0) {
          return puVar3;
        }
        if (DAT_0052bfd8 == (int *)0x0) {
          return puVar3;
        }
        (**(code **)(*DAT_0052bfd8 + 0x1c))(DAT_0052bfd8,&stack0xffffffb4);
        (**(code **)(*DAT_0052bfd8 + 0x18))(DAT_0052bfd8,&stack0xffffffc4,&stack0xffffffb8);
        return puVar3;
      }
      uType = 0x40;
      lpText = s_Failed_to_create_RSX_object___ru_0052c0e0;
      hWnd = (HWND)*piVar2;
    }
    MessageBoxA(hWnd,lpText,s_Error_0052c0d8,uType);
  }
  return (undefined1 *)0x0;
}


