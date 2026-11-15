// FUN_08907ad4 @ 08907ad4 (size 1208)

undefined4 FUN_08907ad4(undefined4 param_1,byte *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  if (((((param_4 & 0x20000000) == 0) || ((*(ushort *)(param_2 + 2) & 0x20) == 0)) &&
      (((param_4 & 0x40000000) == 0 || ((*(ushort *)(param_2 + 2) & 0x40) == 0)))) &&
     (((param_4 & 0x80000000) == 0 || ((*(ushort *)(param_2 + 2) & 0x80) == 0)))) {
    if (param_3 == 0xffffffff) {
      if (((param_4 & 0x10000) != 0) || ((param_4 & 0xffff & (uint)*(ushort *)(param_2 + 2)) != 0))
      {
        return 1;
      }
    }
    else {
      uVar1 = (uint)*param_2;
      if (param_3 == 0xfffffffe) {
        if ((((((uVar1 == 0) || (uVar1 == 3)) || (uVar1 == 4)) ||
             (((uVar1 == 5 || (uVar1 == 6)) || ((uVar1 == 7 || ((uVar1 == 8 || (uVar1 == 9))))))))
            || (((uVar1 == 10 ||
                 ((((((uVar1 == 0xb || (uVar1 == 0xc)) || (uVar1 == 0xd)) ||
                    ((uVar1 == 0xe || (uVar1 == 0xf)))) ||
                   ((uVar1 == 0x11 || ((uVar1 == 0x12 || (uVar1 == 0x13)))))) || (uVar1 == 0x14))))
                || (((((uVar1 == 0x15 || (uVar1 == 0x16)) || (uVar1 == 0x17)) ||
                     ((uVar1 == 0x18 || (uVar1 == 0x19)))) || (uVar1 == 0x1b)))))) &&
           (((param_4 & 0x10000) != 0 || ((param_4 & 0xffff & (uint)*(ushort *)(param_2 + 2)) != 0))
           )) {
          return 1;
        }
      }
      else if (param_3 == 0xfffffffd) {
        if ((((((uVar1 == 0) || (uVar1 == 0x11)) || (uVar1 == 0x12)) ||
             (((uVar1 == 0x13 || (uVar1 == 0x14)) ||
              ((uVar1 == 0x15 || ((uVar1 == 0x16 || (uVar1 == 0x17)))))))) ||
            ((uVar1 == 0x18 || (uVar1 == 0x19)))) &&
           (((param_4 & 0x10000) != 0 || ((param_4 & 0xffff & (uint)*(ushort *)(param_2 + 2)) != 0))
           )) {
          return 1;
        }
      }
      else if (param_3 == 0xfffffffc) {
        if (((((((((uVar1 == 0) || (uVar1 == 3)) || (uVar1 == 4)) ||
                (((uVar1 == 5 || (uVar1 == 6)) || ((uVar1 == 7 || ((uVar1 == 8 || (uVar1 == 9)))))))
                ) || (uVar1 == 10)) || (((uVar1 == 0xb || (uVar1 == 0xc)) || (uVar1 == 0xd)))) ||
             (((uVar1 == 0xe || (uVar1 == 0xf)) ||
              ((uVar1 == 0x11 || ((uVar1 == 0x12 || (uVar1 == 0x13)))))))) ||
            (((uVar1 == 0x14 ||
              ((((uVar1 == 0x15 || (uVar1 == 0x16)) || (uVar1 == 0x17)) ||
               ((uVar1 == 0x18 || (uVar1 == 0x19)))))) || (uVar1 == 0x1b)))) &&
           (((param_4 & 0x10000) != 0 || ((param_4 & 0xffff & (uint)*(ushort *)(param_2 + 2)) != 0))
           )) {
          return 1;
        }
      }
      else if (param_3 == 0xfffffffb) {
        if ((((((((uVar1 == 0) || (uVar1 == 0x11)) || (uVar1 == 0x12)) ||
               ((uVar1 == 0x13 || (uVar1 == 0x14)))) || (uVar1 == 0x15)) ||
             ((uVar1 == 0x16 || (uVar1 == 0x17)))) || ((uVar1 == 0x18 || (uVar1 == 0x19)))) &&
           (((param_4 & 0x10000) != 0 || ((param_4 & 0xffff & (uint)*(ushort *)(param_2 + 2)) != 0))
           )) {
          return 1;
        }
      }
      else if (param_3 == 0xfffffffa) {
        if (((((((uVar1 == 0) || (uVar1 == 1)) || (uVar1 == 4)) || ((uVar1 == 5 || (uVar1 == 6))))
             || (((uVar1 == 7 || ((uVar1 == 8 || (uVar1 == 9)))) || (uVar1 == 10)))) ||
            ((((((uVar1 == 0xb || (uVar1 == 0xc)) || (uVar1 == 0xd)) ||
               (((uVar1 == 0xe || (uVar1 == 0xf)) ||
                ((uVar1 == 0x11 || ((uVar1 == 0x12 || (uVar1 == 0x13)))))))) ||
              ((uVar1 == 0x14 || (((uVar1 == 0x15 || (uVar1 == 0x16)) || (uVar1 == 0x17)))))) ||
             (((uVar1 == 0x18 || (uVar1 == 0x19)) || (uVar1 == 0x1b)))))) &&
           (((param_4 & 0x10000) != 0 || ((param_4 & 0xffff & (uint)*(ushort *)(param_2 + 2)) != 0))
           )) {
          return 1;
        }
      }
      else if ((uVar1 == (param_3 & 0xff)) &&
              (((param_4 & 0x10000) != 0 ||
               ((param_4 & 0xffff & (uint)*(ushort *)(param_2 + 2)) != 0)))) {
        return 1;
      }
    }
  }
  return 0;
}

