// FUN_0881dba0 @ 0881dba0 (size 1256)

undefined4 FUN_0881dba0(char *param_1)

{
  short sVar1;
  int iVar2;
  
  if (param_1[4] != param_1[0x38]) {
    return 1;
  }
  if (*(int *)(param_1 + 8) != *(int *)(param_1 + 0x14)) {
    return 1;
  }
  sVar1 = *(short *)(param_1 + 0x10);
  iVar2 = FUN_0891693c(&DAT_089f22e0);
  if (sVar1 != iVar2) {
    return 1;
  }
  sVar1 = *(short *)(param_1 + 0x12);
  iVar2 = FUN_089168fc(&DAT_089f22e0);
  if (sVar1 != iVar2) {
    return 1;
  }
  if (*param_1 != '\0') {
    if (DAT_08a27851 == '\0') {
      if (*(short *)(param_1 + 0x18) != DAT_08a32750) {
        return 1;
      }
      if (*(short *)(param_1 + 0x1a) != DAT_08a32752) {
        return 1;
      }
      if (*(short *)(param_1 + 0x1c) != DAT_08a32758) {
        return 1;
      }
      if (*(short *)(param_1 + 0x1e) != DAT_08a3275a) {
        return 1;
      }
      if (*(short *)(param_1 + 0x20) != DAT_08a3275c) {
        return 1;
      }
      if (*(short *)(param_1 + 0x22) != DAT_08a3275e) {
        return 1;
      }
      if (*(short *)(param_1 + 0x30) != DAT_08a32764) {
        return 1;
      }
      if (*(short *)(param_1 + 0x32) != DAT_08a32766) {
        return 1;
      }
      if (*(short *)(param_1 + 0x34) != DAT_08a32768) {
        return 1;
      }
      if (*(short *)(param_1 + 0x36) != DAT_08a3276a) {
        return 1;
      }
    }
    else {
      if (*(short *)(param_1 + 0x24) != DAT_08a32750) {
        return 1;
      }
      if (*(short *)(param_1 + 0x26) != DAT_08a32752) {
        return 1;
      }
      if (*(short *)(param_1 + 0x28) != DAT_08a32758) {
        return 1;
      }
      if (*(short *)(param_1 + 0x2a) != DAT_08a3275a) {
        return 1;
      }
      if (*(short *)(param_1 + 0x2c) != DAT_08a3275c) {
        return 1;
      }
      if (*(short *)(param_1 + 0x2e) != DAT_08a3275e) {
        return 1;
      }
      if (*(short *)(param_1 + 0x3c) != DAT_08a32764) {
        return 1;
      }
      if (*(short *)(param_1 + 0x3e) != DAT_08a32766) {
        return 1;
      }
      if (*(short *)(param_1 + 0x40) != DAT_08a32768) {
        return 1;
      }
      if (*(short *)(param_1 + 0x42) != DAT_08a3276a) {
        return 1;
      }
    }
  }
  return 0;
}

