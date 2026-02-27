
crearLista :: Integer -> [Integer] -> [Integer]
crearLista x y =
    if x == 1 -- Disparador
        then y
    else
        crearLista z (z:y)
        where z = x - 1

-- Función que recibe un (1) parámetro en la entrada
-- y entrega dos (2) parámetros en la salida.
listaUnValor x = x []

-- Operador de composicion (.)
generarLista = listaUnValor . crearLista

-- Función para filtrar los números pares en una lista 
filtrarParesLista :: [Integer] -> [Integer]
filtrarParesLista = filter (\x -> x `mod` 2 == 0) -- Entre paréntesis aparece una función anónima 

-- Función para duplicar cada uno de los valores de la lista
duplicarLista = map (*2)

-- Función para incrementar en uno (1) cada uno de los valores de la lista
incrementarLista = map (+1)

-- Función creada utilizando el operador de composición (.)
combinar = incrementarLista . duplicarLista . filtrarParesLista



main :: IO()
main = do
    -- Ingresar valores por consola
    a <- readLn :: IO Integer 
    b <- readLn :: IO Integer 
    let lista = generarLista a
    putStrLn $ "El valor de a es: " ++ show(a)
    putStrLn $ "El valor de b es: " ++ show(b)
    putStrLn $ show([0..10])
    putStrLn $ show(1:2:3:4:[])
    putStrLn $ show(crearLista a [])
    putStrLn $ show(lista)
    putStrLn $ "filtrarParesLista " ++ show(lista) ++ " = " ++ show(filtrarParesLista lista) 
    putStrLn $ "duplicarLista " ++ show(lista) ++ " = " ++ show(duplicarLista lista) 
    putStrLn $ "incrementarLista " ++ show(lista) ++ " = " ++ show(incrementarLista lista) 
    putStrLn $ "combinar " ++ show(lista) ++ " = " ++ show(combinar lista)
    
    