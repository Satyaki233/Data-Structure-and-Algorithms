


class LRUCache:

    def __init__(self, capacity):
        self.capacity = capacity
        self.cache = {}
        self.head = None
        self.tail = None
        self.size = 0

    def get(self, key):
        return self.cache.get(key, -1)

    def put(self, key, value):
        if key in self.cache:
            self.cache[key] = value
            self.head = self.cache[key]
            if self.size == 1:
                self.tail = self.head

        else:
            if self.size == self.capacity:
                del self.cache[self.tail]
                self.size -= 1
                if self.size == 0:
                    self.head = None
                    self.tail = None
                elif self.size == 1:
                    self.tail = self.head
                else:
                    self.tail = self.cache[-1]
            



cache = LRUCache(2)
cache.put(1, 1)
cache.put(2, 2)
print(cache.get(1))       # returns 1
cache.put(3, 3)           # evicts key 2
print(cache.get(2))       # returns -1 (not found)
cache.put(4, 4)           # evicts key 3
print(cache.get(3))       # returns -1 (not found)
print(cache.get(4))       # returns 4



    

