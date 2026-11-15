// FUN_08814e34 @ 08814e34 (size 268)

void FUN_08814e34(undefined1 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0xd2] == '\x01') {
    *param_1 = 0;
    puVar1 = param_1 + (uint)DAT_08a2784c * 4;
    iVar2 = *(int *)(puVar1 + 0xe4);
  }
  else {
    *param_1 = 1;
    puVar1 = param_1 + (uint)DAT_08a2784c * 4;
    iVar2 = *(int *)(puVar1 + 0xe4);
  }
  iVar2 = (**(code **)(iVar2 + 0x14))(puVar1 + *(short *)(iVar2 + 0x10) + 0xe4);
  if (iVar2 != 0) {
    FUN_088153b8(param_1,iVar2);
  }
  iVar3 = *(int *)(param_1 + (uint)DAT_08a2784c * 4 + 0xe4);
  iVar2 = (uint)DAT_08a2784c * 4 + 0xe4;
  if (DAT_08a27851 == '\0') {
    iVar2 = (**(code **)(iVar3 + 0x1c))(param_1 + *(short *)(iVar3 + 0x18) + iVar2);
  }
  else {
    iVar2 = (**(code **)(iVar3 + 0x24))(param_1 + *(short *)(iVar3 + 0x20) + iVar2);
  }
  if (iVar2 != 0) {
    FUN_088153b8(param_1,iVar2);
  }
  param_1[0xd2] = 1;
  return;
}

