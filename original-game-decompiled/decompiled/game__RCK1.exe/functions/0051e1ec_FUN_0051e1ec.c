
/* ==== FUN_0051e1ec @ 0051e1ec ==== 
 * signature: undefined __stdcall FUN_0051e1ec(int param_1)
 * body: 0051e1ec-0051e28b
 */

void FUN_0051e1ec(int param_1)

{
  ushort *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  MMRESULT MVar4;
  
  if (*(int *)(param_1 + 0x976) == 0) {
    *(undefined2 *)(param_1 + 0x972) = 2;
  }
  puVar1 = (ushort *)(param_1 + 0x972);
  puVar2 = (undefined4 *)((uint)*puVar1 * 0x16 + 0x1760 + param_1);
  *(undefined4 *)(param_1 + 0x1a) = *puVar2;
  *(undefined4 *)(param_1 + 0x1e) = puVar2[1];
  *(undefined4 *)(param_1 + 0x22) = puVar2[2];
  *(undefined4 *)(param_1 + 0x26) = puVar2[3];
  *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(puVar2 + 4);
  MVar4 = waveOutOpen((LPHWAVEOUT)0x0,*(UINT *)(param_1 + 6),(LPCWAVEFORMATEX)(param_1 + 0x1a),0,0,1
                     );
  while ((MVar4 != 0 && (*puVar1 != 0))) {
    uVar3 = *puVar1 - 1;
    *puVar1 = uVar3;
    puVar2 = (undefined4 *)((uint)uVar3 * 0x16 + 0x1760 + param_1);
    *(undefined4 *)(param_1 + 0x1a) = *puVar2;
    *(undefined4 *)(param_1 + 0x1e) = puVar2[1];
    *(undefined4 *)(param_1 + 0x22) = puVar2[2];
    *(undefined4 *)(param_1 + 0x26) = puVar2[3];
    *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(puVar2 + 4);
    MVar4 = waveOutOpen((LPHWAVEOUT)0x0,*(UINT *)(param_1 + 6),(LPCWAVEFORMATEX)(param_1 + 0x1a),0,0
                        ,1);
  }
  *(ushort *)(param_1 + 0x974) = *puVar1;
  return;
}


