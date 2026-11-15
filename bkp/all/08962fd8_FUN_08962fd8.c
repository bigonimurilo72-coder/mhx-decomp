// FUN_08962fd8 @ 08962fd8 (size 272)

void FUN_08962fd8(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x80);
  puVar2 = *(undefined4 **)(param_1 + 0x74);
  uVar3 = uVar4 + (uint)*(ushort *)(param_1 + 0x6a) * 0xe0;
  do {
    if (*(byte *)(uVar4 + 0xc5) == 0xff) {
      *(int *)(uVar4 + 0xc0) = param_1 + 0x10;
    }
    else {
      *(uint *)(uVar4 + 0xc0) = *(int *)(param_1 + 0x90) + (uint)*(byte *)(uVar4 + 0xc5) * 0x40;
    }
    if ((param_2 & 1) == 0) {
      *(undefined2 *)(uVar4 + 200) = 0;
      *(undefined2 *)(uVar4 + 0xca) = 0;
      *(undefined2 *)(uVar4 + 0xcc) = 0;
      FUN_089267d8(uVar4);
    }
    if ((param_2 & 2) == 0) {
      *(undefined4 *)(uVar4 + 0x30) = *puVar2;
      *(undefined4 *)(uVar4 + 0x34) = puVar2[1];
      *(undefined4 *)(uVar4 + 0x38) = puVar2[2];
    }
    uVar4 = uVar4 + 0xe0;
    puVar2 = puVar2 + 4;
  } while (uVar4 < uVar3);
  iVar1 = *(int *)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar1 + 0x38);
  return;
}

