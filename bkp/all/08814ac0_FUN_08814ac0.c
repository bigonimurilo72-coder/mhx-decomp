// FUN_08814ac0 @ 08814ac0 (size 384)

void FUN_08814ac0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined1 auStack_40 [16];
  int local_30 [3];
  undefined1 auStack_24 [8];
  undefined *local_1c;
  
  puVar3 = auStack_40;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  *(undefined1 *)(param_1 + 0xd1) = 0;
  *(undefined1 *)(param_1 + 0xd2) = 0;
  *(undefined1 *)(param_1 + 0x86) = 0x10;
  iVar4 = param_1 + (uint)DAT_08a2784c * 4;
  iVar2 = *(int *)(iVar4 + 0xe4);
  iVar4 = iVar4 + 0xe4;
  if (*(int *)(param_1 + 0x120) == 0) {
    local_1c = &DAT_089cb2f8;
    uVar1 = (**(code **)(iVar2 + 0x2c))(iVar4 + *(short *)(iVar2 + 0x28));
    FUN_08816290(auStack_24,uVar1);
    local_1c = &DAT_089cfb10;
    iVar4 = param_1 + (uint)DAT_08a2784c * 4;
    iVar2 = *(int *)(iVar4 + 0xe4);
    iVar4 = iVar4 + 0xe4;
  }
  local_30[0] = (**(code **)(iVar2 + 0x14))(iVar4 + *(short *)(iVar2 + 0x10));
  iVar2 = param_1 + (uint)DAT_08a2784c * 4;
  iVar4 = *(int *)(iVar2 + 0xe4);
  local_30[1] = (**(code **)(iVar4 + 0x1c))(iVar2 + 0xe4 + (int)*(short *)(iVar4 + 0x18));
  param_1 = param_1 + (uint)DAT_08a2784c * 4;
  iVar2 = *(int *)(param_1 + 0xe4);
  local_30[2] = (**(code **)(iVar2 + 0x24))(param_1 + 0xe4 + (int)*(short *)(iVar2 + 0x20));
  iVar2 = 0;
  do {
    iVar4 = *(int *)(puVar3 + 0x10);
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) != -1)) {
      bVar6 = *(byte *)(iVar4 + 0x11);
      while( true ) {
        *(byte *)(iVar4 + 0x11) = bVar6 & 0xfe;
        iVar5 = *(int *)(puVar3 + 0x10);
        iVar4 = iVar5 + 0x14;
        *(int *)(puVar3 + 0x10) = iVar4;
        if (*(char *)(iVar5 + 0x20) == -1) break;
        bVar6 = *(byte *)(iVar5 + 0x25);
      }
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 4;
  } while (iVar2 < 3);
  return;
}

