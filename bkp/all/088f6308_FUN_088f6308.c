// FUN_088f6308 @ 088f6308 (size 140)

void FUN_088f6308(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = &DAT_089f2a00;
  uVar1 = FUN_08818574(&DAT_089f2a00,0x99,2);
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      iVar3 = puVar4[1];
      if (((*(byte *)(iVar3 + 0x6b) ^ *(byte *)(param_1 + 0x6b)) & 1) == 0) {
        *(uint *)(iVar3 + 0x78) = *(uint *)(iVar3 + 0x78) | 0x10;
      }
      uVar2 = uVar2 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar2 < uVar1);
  }
  return;
}

