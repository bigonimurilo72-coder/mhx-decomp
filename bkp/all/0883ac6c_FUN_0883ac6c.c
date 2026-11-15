// FUN_0883ac6c @ 0883ac6c (size 256)

void FUN_0883ac6c(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  FUN_0883fa20(param_1,0x1d);
  if (*(char *)(param_1 + 0x3d8) == '\x02') {
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_1c = DAT_08a27970;
    local_18 = 0;
    FUN_0894dd34(0x69,&local_20,*(undefined2 *)(param_1 + 0x66));
    FUN_0894d068(0x14,&local_20,*(undefined2 *)(param_1 + 0x66));
    FUN_08804544(param_1,0x10058);
  }
  iVar3 = *(int *)(param_1 + 0xb0);
  if (DAT_08a2784d == '\0') {
    sVar1 = *(short *)(iVar3 + 0x38);
    uVar2 = FUN_08922efc(&DAT_08a27878);
    (**(code **)(iVar3 + 0x3c))(param_1 + sVar1,uVar2 & 1);
  }
  else {
    (**(code **)(iVar3 + 0x3c))(param_1 + *(short *)(iVar3 + 0x38),2);
  }
  return;
}

