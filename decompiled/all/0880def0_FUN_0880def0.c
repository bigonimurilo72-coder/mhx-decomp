// FUN_0880def0 @ 0880def0 (size 340)

void FUN_0880def0(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1 + 0x14c;
  FUN_0880da28(param_1,iVar4);
  if ((DAT_089f2a00 != -0x154) && (iVar2 = FUN_08908068(), iVar2 != 0)) {
    *(int *)(param_1 + 0x300) = DAT_089f2a00 + 0x154;
    FUN_088143b8(param_1);
  }
  FUN_088140b4(param_1);
  *(ushort *)(param_1 + 0x14e) =
       *(ushort *)(param_1 + 0x14e) | (ushort)((int)(uint)*(ushort *)(param_1 + 0x14e) >> 4) & 0xf;
  *(ushort *)(param_1 + 0x14e) =
       *(ushort *)(param_1 + 0x14e) | *(ushort *)(param_1 + 0x14e) >> 8 & 0xf;
  *(ushort *)(param_1 + 0x150) = *(ushort *)(param_1 + 0x150) & 0xfffc;
  iVar2 = FUN_0880e2cc(param_1,iVar4,param_1 + 0x2c);
  uVar1 = *(ushort *)(param_1 + 0x150);
  if (iVar2 != 0) {
    *(ushort *)(param_1 + 0x14e) = *(ushort *)(param_1 + 0x14e) | 2;
    *(ushort *)(param_1 + 0x150) = uVar1 & 0xfffc | (ushort)iVar2 & 3;
    uVar1 = *(ushort *)(param_1 + 0x150);
  }
  *(ushort *)(param_1 + 0x150) = uVar1 & 0xfffb;
  uVar3 = FUN_0880e468(param_1,iVar4,param_1 + 0x2c);
  if (uVar3 != 0) {
    *(ushort *)(param_1 + 0x1fe) = *(ushort *)(param_1 + 0x1fe) | 0x10;
    *(ushort *)(param_1 + 0x150) =
         *(ushort *)(param_1 + 0x150) & 0xfffb | (ushort)((uVar3 & 1) << 2);
  }
  return;
}

