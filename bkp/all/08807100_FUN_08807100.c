// FUN_08807100 @ 08807100 (size 468)

undefined4 FUN_08807100(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = *(int *)(param_1 + 200);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0xc0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xc0) + 8));
    iVar1 = *(int *)(param_1 + 200);
    if (*(char *)(iVar1 + 0xbe) == '\x01') {
      FUN_08966afc(iVar1,(int)(((float)*(ushort *)(param_1 + 0xde) / 255.0) * DAT_089ef680 * 255.0)
                         & 0xffff,0);
      iVar1 = *(int *)(param_1 + 200);
      iVar2 = *(int *)(iVar1 + 0xc0);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0xc0);
    }
    (**(code **)(iVar2 + 0x14))(iVar1 + *(short *)(iVar2 + 0x10),0);
    local_30 = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 200) + 0xc0);
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 200) + (int)*(short *)(iVar1 + 0x20),&local_30);
    iVar1 = *(int *)(param_1 + 200);
    *(bool *)(param_1 + 0xdb) = (*(uint *)(iVar1 + 0xb0) & 0xf) != 0;
    if (*(char *)(iVar1 + 0xbe) == '\x01') {
      FUN_089664b8();
      FUN_089659b0(*(undefined4 *)(param_1 + 200));
      FUN_08965b70(*(undefined4 *)(param_1 + 200));
      FUN_08966230(*(undefined4 *)(param_1 + 200),&local_30);
      iVar1 = *(int *)(param_1 + 200);
      iVar2 = *(int *)(iVar1 + 0xc0);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0xc0);
    }
    (**(code **)(iVar2 + 0x2c))(iVar1 + *(short *)(iVar2 + 0x28));
    *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0xe8);
    iVar1 = FUN_08966bd8(*(undefined4 *)(param_1 + 200),0);
    *(int *)(param_1 + 0xe8) = iVar1;
    if (*(int *)(param_1 + 0xec) == iVar1) {
      *(undefined1 *)(param_1 + 0xe5) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xe5) = 1;
      *(undefined2 *)(param_1 + 0xe2) = *(undefined2 *)(*(int *)(param_1 + 200) + 0xa4);
    }
    return 1;
  }
  return 0;
}

