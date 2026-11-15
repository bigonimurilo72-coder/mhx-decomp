// FUN_08915ac8 @ 08915ac8 (size 368)

void FUN_08915ac8(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_30 [4];
  uint local_2c;
  undefined1 local_28;
  undefined1 local_27;
  
  iVar1 = -1;
  if (*(char *)(param_2 + 1) == '\0') {
    iVar1 = sceCtrlReadBufferPositive(auStack_30,1);
  }
  if (0 < iVar1) {
    uVar2 = *(uint *)(param_2 + 0x28);
    if (((local_2c & 0x10000) == 0) && ((local_2c & 0x20000) == 0)) {
      if ((*(uint *)(param_2 + 8) & 1) == 0) {
        *(undefined1 *)(param_2 + 0x3c) = 0x80;
        *(undefined1 *)(param_2 + 0x3d) = 0x80;
      }
      else {
        *(undefined1 *)(param_2 + 0x3c) = local_28;
        *(undefined1 *)(param_2 + 0x3d) = local_27;
        uVar3 = (uint)*(byte *)(param_2 + 4);
        if ((int)(uint)*(byte *)(param_2 + 0x3c) < (int)(0x80 - uVar3)) {
          local_2c = local_2c | 0x200000;
        }
        else if (uVar3 + 0x80 < (uint)*(byte *)(param_2 + 0x3c)) {
          local_2c = local_2c | 0x80000;
        }
        if ((int)(uint)*(byte *)(param_2 + 0x3d) < (int)(0x80 - uVar3)) {
          local_2c = local_2c | 0x40000;
        }
        else if (uVar3 + 0x80 < (uint)*(byte *)(param_2 + 0x3d)) {
          local_2c = local_2c | 0x100000;
        }
      }
    }
    else {
      *(undefined1 *)(param_2 + 0x3c) = 0x80;
      *(undefined1 *)(param_2 + 0x3d) = 0x80;
    }
    *(uint *)(param_2 + 0x30) = local_2c & ~uVar2;
    *(uint *)(param_2 + 0x34) = local_2c ^ uVar2;
    *(uint *)(param_2 + 0x28) = local_2c;
    *(uint *)(param_2 + 0x2c) = uVar2;
    return;
  }
  FUN_08915d64(param_1,param_2);
  return;
}

