// FUN_0883e2ac @ 0883e2ac (size 280)

void FUN_0883e2ac(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x3d8);
  uVar5 = FUN_0883e1a8();
  *(undefined1 *)(param_1 + 0x3d8) = uVar5;
  bVar2 = *(byte *)(param_1 + 0x3d8);
  if (bVar2 == bVar1) {
    return;
  }
  if ((bVar1 == 0) && (bVar2 != 0)) {
    local_20 = *(undefined4 *)(param_1 + 0x2c);
LAB_0883e300:
    local_1c = DAT_08a27970;
    local_18 = 0;
    if (*(char *)(param_1 + 0x69) == '\0') {
      FUN_0894dd34(0x69,&local_20,*(undefined2 *)(param_1 + 0x66));
      uVar3 = *(undefined2 *)(param_1 + 0x66);
    }
    else {
      FUN_0894dd34(0x75,&local_20,*(undefined2 *)(param_1 + 0x66));
      uVar3 = *(undefined2 *)(param_1 + 0x66);
    }
    FUN_0894d068(0x14,&local_20,uVar3);
    FUN_08804544(param_1,0x10058);
    bVar4 = *(byte *)(param_1 + 0x3d8) < 3;
LAB_0883e380:
    if (bVar4) {
      *(undefined4 *)(param_1 + 0x390) = 0xbe19999a;
      goto LAB_0883e3a8;
    }
  }
  else {
    bVar4 = bVar2 < 3;
    if (bVar1 < 3) goto LAB_0883e380;
    if (bVar4) {
      local_20 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_0883e300;
    }
  }
  *(undefined4 *)(param_1 + 0x390) = 0xbd9fbe77;
LAB_0883e3a8:
  FUN_0883e204(param_1);
  return;
}

