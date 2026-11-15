// FUN_08933230 @ 08933230 (size 272)

void FUN_08933230(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  uVar1 = *(ushort *)(param_1 + 0x324) | 1;
  iVar2 = param_1 + 0x324;
  if (*(char *)(param_1 + 0x6a) == '\0') {
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_18 = *(undefined4 *)(param_1 + 0x34);
    local_1c = *(float *)(param_1 + 0x30) - 5.0;
    *(ushort *)(param_1 + 0x324) = uVar1;
    FUN_0880b30c(0x41200000,0x41200000,param_1,iVar2,&local_20);
  }
  else {
    *(ushort *)(param_1 + 0x324) = uVar1;
    FUN_0880b30c(0x41200000,0x41200000,param_1,iVar2,(undefined4 *)(param_1 + 0x2c));
    FUN_0880b414(param_1,iVar2,0x18,0x18,0x18,0x18);
  }
  FUN_0880b43c(param_1,iVar2,0x8000,0x8000,0x8000,0x8000);
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

