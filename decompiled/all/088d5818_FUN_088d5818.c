// FUN_088d5818 @ 088d5818 (size 220)

/* WARNING: Removing unreachable block (ram,0x088d5838) */

void FUN_088d5818(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_089267d8(param_1 + 0xf0);
    FUN_08807928(param_1,0x103,param_1 + 0xf0);
    if (*(char *)(param_1 + 0x6d) == '\0') {
      cVar1 = *(char *)(param_1 + 0x26);
    }
    else {
      if (*(int *)(param_1 + 0xcc) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x1c) = 0x42340000;
      }
      cVar1 = *(char *)(param_1 + 0x26);
    }
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(char *)(param_1 + 0x26) = cVar1 + '\x01';
  }
  else {
    if (1 < *(byte *)(param_1 + 0x26)) {
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_088d58cc;
    }
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    FUN_08804040(param_1);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
LAB_088d58cc:
  *(undefined4 *)(param_1 + 0x120) = uVar2;
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  return;
}

