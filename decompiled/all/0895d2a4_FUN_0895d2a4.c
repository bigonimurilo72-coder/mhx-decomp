// FUN_0895d2a4 @ 0895d2a4 (size 104)

void FUN_0895d2a4(int param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 != (byte *)0x0) {
    *param_2 = *param_2 & 0xf8;
    uVar2 = *(uint *)(param_1 + 0xc00);
    uVar3 = 0;
    iVar1 = param_1;
    if (uVar2 != 0) {
      do {
        uVar3 = uVar3 + 1;
        if (*(byte **)(iVar1 + 0xc04) == param_2) {
          *(uint *)(param_1 + 0xc00) = uVar2 - 1;
          *(undefined4 *)(iVar1 + 0xc04) = *(undefined4 *)(param_1 + (uVar2 - 1) * 4 + 0xc04);
          return;
        }
        iVar1 = iVar1 + 4;
      } while (uVar3 < uVar2);
    }
  }
  return;
}

