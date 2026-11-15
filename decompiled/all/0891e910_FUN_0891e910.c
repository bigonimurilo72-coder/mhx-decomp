// FUN_0891e910 @ 0891e910 (size 220)

void FUN_0891e910(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 *puVar4;
  
  uVar3 = (uint)*(byte *)(param_1 + 8);
  if (uVar3 == 0xff) {
    puVar4 = &DAT_089d432c;
    sVar1 = DAT_089d4332;
  }
  else {
    puVar4 = &DAT_089d433c + uVar3 * 8;
    sVar1 = *(short *)(&DAT_089d4342 + uVar3 * 0x10);
  }
  uVar3 = 0;
  if (*(byte *)(param_1 + 0x10) != 0) {
    uVar3 = ((uint)*(byte *)(param_1 + 0x10) * 0xfff) / 0x7f;
  }
  if ((int)sVar1 <= (int)uVar3) {
    *(int *)(puVar4 + 4) = *(int *)(param_1 + 0xc);
    uVar2 = 0;
    if (*(byte *)(param_1 + 0x10) != 0) {
      uVar2 = (undefined2)(((uint)*(byte *)(param_1 + 0x10) * 0xfff) / 0x7f);
    }
    puVar4[6] = uVar2;
    return;
  }
  *(int *)(puVar4 + 4) = -*(int *)(param_1 + 0xc);
  uVar2 = 0;
  if (*(byte *)(param_1 + 0x10) != 0) {
    uVar2 = (undefined2)(((uint)*(byte *)(param_1 + 0x10) * 0xfff) / 0x7f);
  }
  puVar4[6] = uVar2;
  return;
}

