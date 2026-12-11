
/* ==== FUN_10017780 @ 10017780 ==== 
 * signature: undefined2 * __cdecl FUN_10017780(LPCSTR param_1, undefined4 * param_2)
 * body: 10017780-1001787d
 */

undefined2 * __cdecl FUN_10017780(LPCSTR param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  HANDLE hObject;
  DWORD DVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  short local_14;
  int local_12;
  
  puVar6 = (undefined2 *)0x0;
  hObject = (HANDLE)FUN_1001383c(param_1,0,0);
  if (-1 < (int)hObject) {
    DVar3 = FUN_100138b7(hObject,&local_14,0xe);
    if ((DVar3 == 0xe) && (local_14 == DAT_1002213c)) {
      puVar6 = FUN_10015045((int)param_2,local_12 - 4);
      puVar1 = (uint *)(puVar6 + 5);
      DVar3 = FUN_100138b7(hObject,puVar1,local_12 - 0xeU);
      if (DVar3 == local_12 - 0xeU) {
        *puVar6 = puVar6[7];
        if (*puVar1 == 0xc) {
          puVar6[1] = puVar6[8];
          if (puVar6[10] == 0x18) {
            uVar4 = 0;
          }
          else {
            uVar4 = 1 << ((byte)puVar6[10] & 0x1f);
          }
          uVar2 = (undefined2)uVar4;
          iVar5 = (uVar4 & 0xffff) * 3;
        }
        else {
          puVar6[1] = puVar6[9];
          if (*puVar1 < 0x24) {
            uVar4 = 0;
          }
          else {
            uVar4 = (uint)(ushort)puVar6[0x15];
          }
          if ((short)uVar4 == 0) {
            if (puVar6[0xc] == 0x18) {
              uVar4 = 0;
            }
            else {
              uVar4 = 1 << ((byte)puVar6[0xc] & 0x1f);
            }
          }
          uVar2 = (undefined2)uVar4;
          iVar5 = (uVar4 & 0xffff) << 2;
        }
        puVar6[4] = uVar2;
        *(uint *)(puVar6 + 2) = *puVar1 + iVar5;
      }
      else {
        FUN_1001506b(param_2);
        puVar6 = (undefined2 *)0x0;
      }
    }
    CloseHandle(hObject);
  }
  return puVar6;
}


