# Generated from albanian.sbl by Snowball 3.2.0 - https://snowballstem.org/

from snowballstemmer.basestemmer import BaseStemmer
from snowballstemmer.among import Among


class AlbanianSnowballStemmer(BaseStemmer):
    '''
    This class implements the stemming algorithm defined by a snowball script.
    Generated from albanian.sbl by Snowball 3.2.0 - https://snowballstem.org/
    '''

    g_v = {"a", "e", "i", "o", "u", "y"}

    g_kgh = "ghk"
    I_p1 = 0

    def __r_R1(self):
        return self.I_p1 <= self.cursor

    def __r_AfterV(self):
        if self.I_p1 > self.cursor:
            return False
        v_1 = self.limit - self.cursor
        if not self.in_grouping_b(AlbanianSnowballStemmer.g_v):
            return False
        self.cursor = self.limit - v_1
        return True

    def __r_AfterKGH(self):
        if self.I_p1 > self.cursor:
            return False
        v_1 = self.limit - self.cursor
        if not self.in_grouping_b(AlbanianSnowballStemmer.g_kgh):
            return False
        self.cursor = self.limit - v_1
        return True

    def __r_AfterE(self):
        if self.I_p1 > self.cursor:
            return False
        v_1 = self.limit - self.cursor
        if self.cursor <= self.limit_backward or self.current[self.cursor - 1] != "e":
            return False
        self.cursor -= 1
        self.cursor = self.limit - v_1
        return True

    def __r_NotAfterI(self):
        if self.I_p1 > self.cursor:
            return False
        try:
            if self.cursor <= self.limit_backward or self.current[self.cursor - 1] != "i":
                raise lab0()
            self.cursor -= 1
            return False
        except lab0: pass
        return True

    def __r_NotAfterE(self):
        if self.I_p1 > self.cursor:
            return False
        try:
            if self.cursor <= self.limit_backward or self.current[self.cursor - 1] != "e":
                raise lab0()
            self.cursor -= 1
            return False
        except lab0: pass
        return True

    def __r_NotAfterOTI(self):
        if self.I_p1 > self.cursor:
            return False
        v_1 = self.limit - self.cursor
        try:
            if self.find_among_b(AlbanianSnowballStemmer.a_1) == 0:
                raise lab0()
            return False
        except lab0: pass
        self.cursor = self.limit - v_1
        return True

    def __r_NotAfterS(self):
        if self.I_p1 > self.cursor:
            return False
        try:
            if self.cursor <= self.limit_backward or self.current[self.cursor - 1] != "s":
                raise lab0()
            self.cursor -= 1
            return False
        except lab0: pass
        return True

    def __r_AfterU(self):
        if self.I_p1 > self.cursor:
            return False
        v_1 = self.limit - self.cursor
        if self.cursor <= self.limit_backward or self.current[self.cursor - 1] != "u":
            return False
        self.cursor -= 1
        self.cursor = self.limit - v_1
        return True

    def __r_NotAfterIZBLST(self):
        if self.I_p1 > self.cursor:
            return False
        v_1 = self.limit - self.cursor
        try:
            if self.find_among_b(AlbanianSnowballStemmer.a_2) == 0:
                raise lab0()
            return False
        except lab0: pass
        self.cursor = self.limit - v_1
        return True

    def __r_AfterVNotJE(self):
        if self.I_p1 > self.cursor:
            return False
        v_1 = self.limit - self.cursor
        if not self.in_grouping_b(AlbanianSnowballStemmer.g_v):
            return False
        self.cursor = self.limit - v_1
        try:
            if not self.eq_s_b("je"):
                raise lab0()
            return False
        except lab0: pass
        return True

    def __r_AfterOANotIO(self):
        if self.I_p1 > self.cursor:
            return False
        v_1 = self.limit - self.cursor
        among_var = self.find_among_b(AlbanianSnowballStemmer.a_3)
        if among_var == 0:
            return False
        if among_var == 1:
            return False
        self.cursor = self.limit - v_1
        return True

    def __r_NotAfterIOOrLongA(self):
        if self.I_p1 > self.cursor:
            return False
        try:
            if not self.eq_s_b("io"):
                raise lab0()
            return False
        except lab0: pass
        v_1 = self.limit - self.cursor
        try:
            if self.I_p1 >= self.cursor:
                raise lab0()
            among_var = self.find_among_b(AlbanianSnowballStemmer.a_4)
            if among_var == 0:
                raise lab0()
            if among_var == 1:
                raise lab0()
            return False
        except lab0: pass
        self.cursor = self.limit - v_1
        return True

    def __r_NotAfterA(self):
        if self.I_p1 > self.cursor:
            return False
        try:
            if self.cursor <= self.limit_backward or self.current[self.cursor - 1] != "a":
                raise lab0()
            self.cursor -= 1
            return False
        except lab0: pass
        return True

    def _stem(self):
        try:
            v_1 = self.cursor
            try:
                while True:
                    v_2 = self.cursor
                    try:
                        while True:
                            v_3 = self.cursor
                            try:
                                self.bra = self.cursor
                                among_var = self.find_among(AlbanianSnowballStemmer.a_0)
                                if among_var == 0:
                                    raise lab3()
                                self.ket = self.cursor
                                self.slice_from(AlbanianSnowballStemmer.as_0[among_var - 1])
                                self.cursor = v_3
                                break
                            except lab3: pass
                            self.cursor = v_3
                            if self.cursor >= self.limit:
                                raise lab2()
                            self.cursor += 1
                        continue
                    except lab2: pass
                    self.cursor = v_2
                    break
            except lab1: pass
            self.cursor = v_1
        except lab0: pass
        while True:
            v_4 = self.cursor
            try:
                if not self.eq_s("shtet"):
                    raise lab0()
                if self.cursor < self.limit:
                    raise lab0()
                break
            except lab0: pass
            self.cursor = v_4
            try:
                self.I_p1 = self.limit
                v_5 = self.cursor
                try:
                    if self.cursor + 3 > self.limit:
                        raise lab1()
                    self.cursor += 3
                    self.I_p1 = self.cursor
                except lab1: pass
                self.cursor = v_5
                I_s2 = self.limit
                v_6 = self.cursor
                try:
                    if self.cursor + 2 > self.limit:
                        raise lab1()
                    self.cursor += 2
                    I_s2 = self.cursor
                except lab1: pass
                self.cursor = v_6
                I_pr2 = self.limit
                v_7 = self.cursor
                try:
                    if not self.go_out_grouping(AlbanianSnowballStemmer.g_v):
                        raise lab1()
                    self.cursor += 1
                    if not self.go_in_grouping(AlbanianSnowballStemmer.g_v):
                        raise lab1()
                    self.cursor += 1
                    if not self.go_out_grouping(AlbanianSnowballStemmer.g_v):
                        raise lab1()
                    self.cursor += 1
                    if not self.go_in_grouping(AlbanianSnowballStemmer.g_v):
                        raise lab1()
                    self.cursor += 1
                    I_pr2 = self.cursor
                except lab1: pass
                self.cursor = v_7
            except lab0: pass
            self.limit_backward = self.cursor
            self.cursor = self.limit
            v_8 = self.limit - self.cursor
            try:
                self.ket = self.cursor
                if self.find_among_b(AlbanianSnowballStemmer.a_6) == 0:
                    raise lab0()
                self.bra = self.cursor
                self.slice_del()
            except lab0: pass
            self.cursor = self.limit - v_8
            v_9 = self.limit - self.cursor
            try:
                if self.cursor < self.I_p1:
                    raise lab0()
                v_11 = self.limit_backward
                self.limit_backward = self.I_p1
                self.ket = self.cursor
                if self.find_among_b(AlbanianSnowballStemmer.a_7) == 0:
                    self.limit_backward = v_11
                    raise lab0()
                self.bra = self.cursor
                self.limit_backward = v_11
                self.slice_del()
            except lab0: pass
            self.cursor = self.limit - v_9
            v_12 = self.limit - self.cursor
            try:
                if self.cursor < self.I_p1:
                    raise lab0()
                v_14 = self.limit_backward
                self.limit_backward = self.I_p1
                self.ket = self.cursor
                if not self.eq_s_b("im"):
                    self.limit_backward = v_14
                    raise lab0()
                self.bra = self.cursor
                self.limit_backward = v_14
                if self.I_p1 > self.cursor:
                    raise lab0()
                if I_pr2 > self.cursor:
                    raise lab0()
                self.slice_del()
            except lab0: pass
            self.cursor = self.limit - v_12
            v_15 = self.limit - self.cursor
            try:
                self.ket = self.cursor
                among_var = self.find_among_b(AlbanianSnowballStemmer.a_8)
                if among_var == 0:
                    raise lab0()
                self.bra = self.cursor
                if among_var == 1:
                    if I_s2 > self.cursor:
                        raise lab0()
                    self.slice_from("q")
                elif among_var == 2:
                    if self.I_p1 > self.cursor:
                        raise lab0()
                    self.slice_del()
                elif among_var == 3:
                    if I_s2 > self.cursor:
                        raise lab0()
                    self.slice_from("r")
                elif among_var == 4:
                    if I_s2 > self.cursor:
                        raise lab0()
                    self.slice_from("u")
                elif among_var == 5:
                    if self.cursor <= self.limit_backward:
                        raise lab0()
                    v_16 = self.limit - self.cursor
                    try:
                        if self.find_among_b(AlbanianSnowballStemmer.a_5) == 0:
                            raise lab1()
                        raise lab0()
                    except lab1: pass
                    self.cursor = self.limit - v_16
                    self.slice_from("sh")
                elif among_var == 6:
                    self.slice_from("edh")
                elif among_var == 7:
                    if self.cursor <= self.limit_backward:
                        raise lab0()
                    self.slice_from("yt")
                elif among_var == 8:
                    if self.cursor <= self.limit_backward:
                        raise lab0()
                    self.slice_from("it")
                else:
                    self.slice_from("izm")
            except lab0: pass
            self.cursor = self.limit - v_15
            self.cursor = self.limit_backward
            break
        return True

    a_0 = [
        Among("ç", -1, 2),
        Among("ë", -1, 1)
    ]
    as_0 = ("e", "c")

    a_1 = [
        Among("ti", -1, -1),
        Among("o", -1, -1)
    ]

    a_2 = [
        Among("bl", -1, -1),
        Among("st", -1, -1),
        Among("iz", -1, -1)
    ]

    a_3 = [
        Among("a", -1, -1),
        Among("o", -1, -1),
        Among("io", 1, 1)
    ]

    a_4 = [
        Among("a", -1, -1),
        Among("ua", 0, 1)
    ]

    a_5 = [
        Among("a", -1, -1),
        Among("e", -1, -1),
        Among("o", -1, -1),
        Among("u", -1, -1),
        Among("y", -1, -1)
    ]

    a_6 = [
        Among("a", -1, 1, __r_R1),
        Among("esha", 0, 1, __r_R1),
        Among("hesha", 1, 1, __r_R1),
        Among("ohesha", 2, 1, __r_R1),
        Among("ofsha", 0, 1, __r_R1),
        Among("ia", 0, 1, __r_R1),
        Among("ja", 0, 1, __r_AfterV),
        Among("oja", 6, 1, __r_AfterV),
        Among("uaka", 0, 1, __r_R1),
        Among("ra", 0, 1, __r_AfterE),
        Among("uara", 9, 1, __r_R1),
        Among("jta", 0, 1, __r_NotAfterE),
        Among("uajta", 11, 1, __r_R1),
        Among("ojta", 11, 1, __r_R1),
        Among("ua", 0, 1, __r_R1),
        Among("ova", 0, 1, __r_R1),
        Among("eshe", -1, 1, __r_R1),
        Among("heshe", 16, 1, __r_R1),
        Among("oheshe", 17, 1, __r_R1),
        Among("je", -1, 1, __r_AfterV),
        Among("oje", 19, 1, __r_NotAfterI),
        Among("uake", -1, 1, __r_R1),
        Among("jme", -1, 1, __r_R1),
        Among("ejme", 22, 1, __r_R1),
        Among("ijme", 22, 1, __r_R1),
        Among("ojme", 22, 1, __r_NotAfterI),
        Among("ne", -1, 1, __r_NotAfterIOOrLongA),
        Among("kane", 26, 1, __r_R1),
        Among("ine", 26, 1, __r_R1),
        Among("jne", 26, 1, __r_R1),
        Among("ejne", 29, 1, __r_R1),
        Among("ojne", 29, 1, __r_NotAfterI),
        Among("uare", -1, 1, __r_R1),
        Among("se", -1, 1, __r_AfterVNotJE),
        Among("ise", 33, 1, __r_R1),
        Among("ofte", -1, 1, __r_R1),
        Among("ite", -1, 1, __r_R1),
        Among("jte", -1, 1, __r_NotAfterE),
        Among("uajte", 37, 1, __r_R1),
        Among("ojte", 37, 1, __r_R1),
        Among("nte", -1, 1, __r_NotAfterE),
        Among("onte", 40, 1, __r_NotAfterI),
        Among("ue", -1, 1, __r_R1),
        Among("ve", -1, 1, __r_NotAfterOTI),
        Among("ave", 43, 1, __r_R1),
        Among("rave", 44, 1, __r_AfterE),
        Among("uarave", 45, 1, __r_R1),
        Among("eve", 43, 1, __r_R1),
        Among("uarve", 43, 1, __r_R1),
        Among("ash", -1, 1, __r_R1),
        Among("rash", 49, 1, __r_AfterE),
        Among("esh", -1, 1, __r_R1),
        Among("ohesh", 51, 1, __r_R1),
        Among("fsh", -1, 1, __r_NotAfterA),
        Among("ofsh", 53, 1, __r_R1),
        Among("ish", -1, 1, __r_R1),
        Among("i", -1, 1, __r_R1),
        Among("ofshi", 56, 1, __r_R1),
        Among("emi", 56, 1, __r_NotAfterIZBLST),
        Among("ohemi", 58, 1, __r_R1),
        Among("kemi", 58, 1, __r_R1),
        Among("uakemi", 60, 1, __r_R1),
        Among("ni", 56, 1, __r_NotAfterIOOrLongA),
        Among("eni", 62, 1, __r_R1),
        Among("heni", 63, 1, __r_R1),
        Among("oheni", 64, 1, __r_R1),
        Among("keni", 63, 1, __r_R1),
        Among("uakeni", 66, 1, __r_R1),
        Among("oni", 62, 1, __r_NotAfterI),
        Among("oi", 56, 1, __r_R1),
        Among("uari", 56, 1, __r_R1),
        Among("jti", 56, 1, __r_NotAfterE),
        Among("uajti", 71, 1, __r_R1),
        Among("ojti", 71, 1, __r_R1),
        Among("j", -1, 1, __r_AfterV),
        Among("ej", 74, 1, __r_R1),
        Among("hej", 75, 1, __r_R1),
        Among("ohej", 76, 1, __r_R1),
        Among("oj", 74, 1, __r_NotAfterI),
        Among("am", -1, 1, __r_AfterKGH),
        Among("kam", 79, 1, __r_R1),
        Among("uakam", 80, 1, __r_R1),
        Among("uam", 79, 1, __r_R1),
        Among("em", -1, 1, __r_NotAfterIZBLST),
        Among("hem", 83, 1, __r_NotAfterS),
        Among("ohem", 84, 1, __r_R1),
        Among("jtem", 83, 1, __r_AfterV),
        Among("uajtem", 86, 1, __r_R1),
        Among("ejtem", 86, 1, __r_R1),
        Among("ojtem", 86, 1, __r_R1),
        Among("uem", 83, 1, __r_R1),
        Among("eshim", -1, 1, __r_R1),
        Among("heshim", 91, 1, __r_R1),
        Among("oheshim", 92, 1, __r_R1),
        Among("fshim", -1, 1, __r_R1),
        Among("ofshim", 94, 1, __r_R1),
        Among("nim", -1, 1, __r_AfterOANotIO),
        Among("onim", 96, 1, __r_NotAfterI),
        Among("n", -1, 1, __r_NotAfterIOOrLongA),
        Among("kan", 98, 1, __r_R1),
        Among("uakan", 99, 1, __r_R1),
        Among("uan", 98, 1, __r_R1),
        Among("en", 98, 1, __r_R1),
        Among("hen", 102, 1, __r_AfterV),
        Among("ohen", 103, 1, __r_R1),
        Among("in", 98, 1, __r_R1),
        Among("eshin", 105, 1, __r_R1),
        Among("heshin", 106, 1, __r_R1),
        Among("oheshin", 107, 1, __r_R1),
        Among("fshin", 105, 1, __r_NotAfterA),
        Among("ofshin", 109, 1, __r_R1),
        Among("nin", 105, 1, __r_NotAfterIOOrLongA),
        Among("onin", 111, 1, __r_NotAfterI),
        Among("rin", 105, 1, __r_AfterKGH),
        Among("uarin", 113, 1, __r_R1),
        Among("on", 98, 1, __r_NotAfterI),
        Among("un", 98, 1, __r_R1),
        Among("uar", -1, 1, __r_R1),
        Among("ur", -1, 1, __r_R1),
        Among("jtur", 118, 1, __r_AfterV),
        Among("uajtur", 119, 1, __r_R1),
        Among("ejtur", 119, 1, __r_R1),
        Among("ojtur", 119, 1, __r_R1),
        Among("s", -1, 1, __r_AfterV),
        Among("es", 123, 1, __r_R1),
        Among("t", -1, 1, __r_AfterV),
        Among("at", 125, 1, __r_R1),
        Among("rat", 126, 1, __r_AfterE),
        Among("uarat", 127, 1, __r_R1),
        Among("uat", 126, 1, __r_R1),
        Among("et", 125, 1, __r_R1),
        Among("het", 130, 1, __r_AfterV),
        Among("ohet", 131, 1, __r_R1),
        Among("jtet", 130, 1, __r_AfterV),
        Among("uajtet", 133, 1, __r_R1),
        Among("ejtet", 133, 1, __r_R1),
        Among("ojtet", 133, 1, __r_R1),
        Among("it", 125, 1, __r_R1),
        Among("eshit", 137, 1, __r_R1),
        Among("heshit", 138, 1, __r_R1),
        Among("oheshit", 139, 1, __r_R1),
        Among("nit", 137, 1, __r_NotAfterIOOrLongA),
        Among("onit", 141, 1, __r_NotAfterI),
        Among("rit", 137, 1, __r_AfterKGH),
        Among("uarit", 143, 1, __r_R1),
        Among("jt", 125, 1, __r_AfterU),
        Among("ut", 125, 1, __r_R1),
        Among("u", -1, 1, __r_R1),
        Among("ohu", 147, 1, __r_R1)
    ]

    a_7 = [
        Among("a", -1, 1),
        Among("e", -1, 1),
        Among("enj", -1, 1),
        Among("inj", -1, 1)
    ]

    a_8 = [
        Among("e", -1, 2),
        Among("odh", -1, 6),
        Among("j", -1, 2),
        Among("k", -1, 1),
        Among("ull", -1, 4),
        Among("izem", -1, 9),
        Among("shm", -1, 5),
        Among("er", -1, 3),
        Among("itet", -1, 8),
        Among("ytet", -1, 7)
    ]


class lab0(BaseException): pass


class lab1(BaseException): pass


class lab2(BaseException): pass


class lab3(BaseException): pass
